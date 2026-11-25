#!/bin/sh
set -eu

mkdir -p output
semantic_decl_dir=$(mktemp -d ./output/semantic-declarations.XXXXXX)

cat >"$semantic_decl_dir/declarations.flo" <<'FLO'
type Byte = u8
type Pair = Byte[2]
type BytePointer = @Byte

global_values: Pair = [1, 2]
global_count: u64 = 18446744073709551615

func main(): int
    local_values: Pair = [3, 4]
    pointer: BytePointer = &local_values[0]
    indirect: @@Byte = &pointer

    @pointer = 9

    if local_values[0] != 9:
        return 1
    end

    if indirect[0][0] != 9:
        return 2
    end

    pointers: @Byte[2]
    pointers[0] = &global_values[0]
    pointers[1] = &local_values[1]

    if pointers[0][0] != 1:
        return 3
    end

    if pointers[1][0] != 4:
        return 4
    end

    if global_count != 18446744073709551615:
        return 5
    end

    enabled: bool = true
    letter: char = 'A'
    text: string = "ok"

    if not enabled:
        return 6
    end

    if letter != 'A':
        return 7
    end

    if text.length != 2:
        return 8
    end

    return 0
end
FLO

if ! ./bin/Flower "$semantic_decl_dir/declarations.flo" \
    "$semantic_decl_dir/declarations" >"$semantic_decl_dir/compile.log" 2>&1; then
    cat "$semantic_decl_dir/compile.log"
    printf 'FAIL: semantic declaration fixture did not compile\n'
    exit 1
fi

if "$semantic_decl_dir/declarations"; then
    printf 'Semantic declaration lowering checks passed.\n'
else
    result_status=$?
    printf 'FAIL: semantic declaration fixture returned %s\n' "$result_status"
    exit 1
fi