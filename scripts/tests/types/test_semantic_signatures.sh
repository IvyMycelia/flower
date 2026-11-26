#!/bin/sh
set -eu

mkdir -p output
semantic_signature_dir=$(mktemp -d ./output/semantic-signatures.XXXXXX)

cat >"$semantic_signature_dir/signatures.flo" <<'FLO'
type Byte = u8
type Pair = Byte[2]
type BytePointer = @Byte
type Count = u64

struct Packet {
    values: Pair,
    pointer: BytePointer,
    count: Count
}

union Storage {
    values: Pair,
    count: Count
}

forward func first(values: Pair): BytePointer
forward func echo_count(value: Count): Count
forward func echo_text(value: string): string

func first(values: Pair): BytePointer
    return &values[0]
end

func echo_count(value: Count): Count
    return value
end

func echo_text(value: string): string
    return value
end

func main(): int
    values: Pair = [10, 20]
    pointer: BytePointer = first(values)

    @pointer = 30

    if values[0] != 30:
        return 1
    end

    packet: Packet
    packet.values[0] = 40
    packet.values[1] = 50
    packet.pointer = pointer
    packet.count = echo_count(18446744073709551615)

    if packet.values[0] != 40:
        return 2
    end

    if packet.values[1] != 50:
        return 3
    end

    if packet.pointer[0] != 30:
        return 4
    end

    if packet.count != 18446744073709551615:
        return 5
    end

    storage: Storage
    storage.values[0] = 60
    storage.values[1] = 70

    if storage.values[0] != 60:
        return 6
    end

    if storage.values[1] != 70:
        return 7
    end

    text: string = echo_text("Flower")
    if text.length != 6:
        return 8
    end

    return 0
end
FLO

if ! ./bin/Flower "$semantic_signature_dir/signatures.flo" \
    "$semantic_signature_dir/signatures" \
    >"$semantic_signature_dir/compile.log" 2>&1; then
    cat "$semantic_signature_dir/compile.log"
    printf 'FAIL: semantic signature fixture did not compile\n'
    exit 1
fi

if "$semantic_signature_dir/signatures"; then
    printf 'Semantic field and signature checks passed.\n'
else
    result_status=$?
    printf 'FAIL: semantic signature fixture returned %s\n' "$result_status"
    exit 1
fi