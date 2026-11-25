#include <stdint.h>
#include <limits.h>
#if SIZE_MAX > UINT64_MAX
#error Flower sizeof requires size_t to fit in u64
#endif
#if CHAR_BIT != 8 || INT_MAX != 2147483647 || INT_MIN != (-2147483647 - 1)
#error Flower C backend requires 8-bit bytes and a signed 32-bit C int type
#endif
typedef char flower_int_storage_must_be_4_bytes[(sizeof(int) == 4) ? 1 : -1];
#include <stdio.h>
#define FLOWER_INTEGER_i8(value) ((int8_t)(((uint8_t)(value) <= INT8_MAX) ? (int64_t)(uint8_t)(value) : (-INT64_C(1) - (int64_t)(UINT8_MAX - (uint8_t)(value)))))
#define FLOWER_INTEGER_u8(value) ((uint8_t)(value))
static int8_t flower_integer_i8(uint64_t value) {
  return FLOWER_INTEGER_i8(value);
}
static uint8_t flower_integer_u8(uint64_t value) {
  return FLOWER_INTEGER_u8(value);
}
#define FLOWER_INTEGER_i16(value) ((int16_t)(((uint16_t)(value) <= INT16_MAX) ? (int64_t)(uint16_t)(value) : (-INT64_C(1) - (int64_t)(UINT16_MAX - (uint16_t)(value)))))
#define FLOWER_INTEGER_u16(value) ((uint16_t)(value))
static int16_t flower_integer_i16(uint64_t value) {
  return FLOWER_INTEGER_i16(value);
}
static uint16_t flower_integer_u16(uint64_t value) {
  return FLOWER_INTEGER_u16(value);
}
#define FLOWER_INTEGER_i32(value) ((int32_t)(((uint32_t)(value) <= INT32_MAX) ? (int64_t)(uint32_t)(value) : (-INT64_C(1) - (int64_t)(UINT32_MAX - (uint32_t)(value)))))
#define FLOWER_INTEGER_u32(value) ((uint32_t)(value))
static int32_t flower_integer_i32(uint64_t value) {
  return FLOWER_INTEGER_i32(value);
}
static uint32_t flower_integer_u32(uint64_t value) {
  return FLOWER_INTEGER_u32(value);
}
#define FLOWER_INTEGER_i64(value) ((int64_t)(((uint64_t)(value) <= INT64_MAX) ? (int64_t)(uint64_t)(value) : (-INT64_C(1) - (int64_t)(UINT64_MAX - (uint64_t)(value)))))
#define FLOWER_INTEGER_u64(value) ((uint64_t)(value))
static int64_t flower_integer_i64(uint64_t value) {
  return FLOWER_INTEGER_i64(value);
}
static uint64_t flower_integer_u64(uint64_t value) {
  return FLOWER_INTEGER_u64(value);
}
typedef struct { char* data; int length; } flower_string;
static int flower_cstr_len(char* s) {
  int i = 0;
  if (s == NULL) return 0;
  while (s[i] != '\0') i++;
  return i;
}
static flower_string flower_string_from_cstr(char* s) {
  flower_string out;
  out.data = s;
  out.length = (int)flower_cstr_len(s);
  return out;
}
static int flower_string_eq(flower_string a, flower_string b) {
  int i = 0;
  if (a.length != b.length) return 0;
  while (i < a.length) {
      if (a.data[i] != b.data[i]) return 0;
      i++;
  }
  return 1;
}
static void flower_print_string(flower_string s) {
  int i = 0;
  while (i < s.length) {
      putchar(s.data[i]);
      i++;
  }
}
#include <stdlib.h>
static void flower_integer_trap(const char* message) {
  fputs(message, stderr);
  fputc('\n', stderr);
  exit(1);
}
#define FLOWER_add_i8(a, b) FLOWER_INTEGER_i8((uint64_t)(a) + (uint64_t)(b))
static int8_t flower_add_i8(int8_t a, int8_t b) {
  return FLOWER_add_i8(a, b);
}
#define FLOWER_sub_i8(a, b) FLOWER_INTEGER_i8((uint64_t)(a) - (uint64_t)(b))
static int8_t flower_sub_i8(int8_t a, int8_t b) {
  return FLOWER_sub_i8(a, b);
}
#define FLOWER_mul_i8(a, b) FLOWER_INTEGER_i8((uint64_t)(a) * (uint64_t)(b))
static int8_t flower_mul_i8(int8_t a, int8_t b) {
  return FLOWER_mul_i8(a, b);
}
#define FLOWER_neg_i8(a) FLOWER_INTEGER_i8(UINT64_C(0) - (uint64_t)(a))
static int8_t flower_neg_i8(int8_t a) {
  return FLOWER_neg_i8(a);
}
#define FLOWER_div_i8(a, b) ((b) == 0 ? (flower_integer_trap("integer division by zero"), (int8_t)0) : ((a) == INT8_MIN && (b) == -1 ? (flower_integer_trap("signed integer division overflow"), (int8_t)0) : (int8_t)((a) / (b))))
static int8_t flower_div_i8(int8_t a, int8_t b) {
  return FLOWER_div_i8(a, b);
}
#define FLOWER_add_u8(a, b) FLOWER_INTEGER_u8((uint64_t)(a) + (uint64_t)(b))
static uint8_t flower_add_u8(uint8_t a, uint8_t b) {
  return FLOWER_add_u8(a, b);
}
#define FLOWER_sub_u8(a, b) FLOWER_INTEGER_u8((uint64_t)(a) - (uint64_t)(b))
static uint8_t flower_sub_u8(uint8_t a, uint8_t b) {
  return FLOWER_sub_u8(a, b);
}
#define FLOWER_mul_u8(a, b) FLOWER_INTEGER_u8((uint64_t)(a) * (uint64_t)(b))
static uint8_t flower_mul_u8(uint8_t a, uint8_t b) {
  return FLOWER_mul_u8(a, b);
}
#define FLOWER_neg_u8(a) FLOWER_INTEGER_u8(UINT64_C(0) - (uint64_t)(a))
static uint8_t flower_neg_u8(uint8_t a) {
  return FLOWER_neg_u8(a);
}
#define FLOWER_div_u8(a, b) ((b) == 0 ? (flower_integer_trap("integer division by zero"), (uint8_t)0) : (uint8_t)((a) / (b)))
static uint8_t flower_div_u8(uint8_t a, uint8_t b) {
  return FLOWER_div_u8(a, b);
}
#define FLOWER_add_i16(a, b) FLOWER_INTEGER_i16((uint64_t)(a) + (uint64_t)(b))
static int16_t flower_add_i16(int16_t a, int16_t b) {
  return FLOWER_add_i16(a, b);
}
#define FLOWER_sub_i16(a, b) FLOWER_INTEGER_i16((uint64_t)(a) - (uint64_t)(b))
static int16_t flower_sub_i16(int16_t a, int16_t b) {
  return FLOWER_sub_i16(a, b);
}
#define FLOWER_mul_i16(a, b) FLOWER_INTEGER_i16((uint64_t)(a) * (uint64_t)(b))
static int16_t flower_mul_i16(int16_t a, int16_t b) {
  return FLOWER_mul_i16(a, b);
}
#define FLOWER_neg_i16(a) FLOWER_INTEGER_i16(UINT64_C(0) - (uint64_t)(a))
static int16_t flower_neg_i16(int16_t a) {
  return FLOWER_neg_i16(a);
}
#define FLOWER_div_i16(a, b) ((b) == 0 ? (flower_integer_trap("integer division by zero"), (int16_t)0) : ((a) == INT16_MIN && (b) == -1 ? (flower_integer_trap("signed integer division overflow"), (int16_t)0) : (int16_t)((a) / (b))))
static int16_t flower_div_i16(int16_t a, int16_t b) {
  return FLOWER_div_i16(a, b);
}
#define FLOWER_add_u16(a, b) FLOWER_INTEGER_u16((uint64_t)(a) + (uint64_t)(b))
static uint16_t flower_add_u16(uint16_t a, uint16_t b) {
  return FLOWER_add_u16(a, b);
}
#define FLOWER_sub_u16(a, b) FLOWER_INTEGER_u16((uint64_t)(a) - (uint64_t)(b))
static uint16_t flower_sub_u16(uint16_t a, uint16_t b) {
  return FLOWER_sub_u16(a, b);
}
#define FLOWER_mul_u16(a, b) FLOWER_INTEGER_u16((uint64_t)(a) * (uint64_t)(b))
static uint16_t flower_mul_u16(uint16_t a, uint16_t b) {
  return FLOWER_mul_u16(a, b);
}
#define FLOWER_neg_u16(a) FLOWER_INTEGER_u16(UINT64_C(0) - (uint64_t)(a))
static uint16_t flower_neg_u16(uint16_t a) {
  return FLOWER_neg_u16(a);
}
#define FLOWER_div_u16(a, b) ((b) == 0 ? (flower_integer_trap("integer division by zero"), (uint16_t)0) : (uint16_t)((a) / (b)))
static uint16_t flower_div_u16(uint16_t a, uint16_t b) {
  return FLOWER_div_u16(a, b);
}
#define FLOWER_add_i32(a, b) FLOWER_INTEGER_i32((uint64_t)(a) + (uint64_t)(b))
static int32_t flower_add_i32(int32_t a, int32_t b) {
  return FLOWER_add_i32(a, b);
}
#define FLOWER_sub_i32(a, b) FLOWER_INTEGER_i32((uint64_t)(a) - (uint64_t)(b))
static int32_t flower_sub_i32(int32_t a, int32_t b) {
  return FLOWER_sub_i32(a, b);
}
#define FLOWER_mul_i32(a, b) FLOWER_INTEGER_i32((uint64_t)(a) * (uint64_t)(b))
static int32_t flower_mul_i32(int32_t a, int32_t b) {
  return FLOWER_mul_i32(a, b);
}
#define FLOWER_neg_i32(a) FLOWER_INTEGER_i32(UINT64_C(0) - (uint64_t)(a))
static int32_t flower_neg_i32(int32_t a) {
  return FLOWER_neg_i32(a);
}
#define FLOWER_div_i32(a, b) ((b) == 0 ? (flower_integer_trap("integer division by zero"), (int32_t)0) : ((a) == INT32_MIN && (b) == -1 ? (flower_integer_trap("signed integer division overflow"), (int32_t)0) : (int32_t)((a) / (b))))
static int32_t flower_div_i32(int32_t a, int32_t b) {
  return FLOWER_div_i32(a, b);
}
#define FLOWER_add_u32(a, b) FLOWER_INTEGER_u32((uint64_t)(a) + (uint64_t)(b))
static uint32_t flower_add_u32(uint32_t a, uint32_t b) {
  return FLOWER_add_u32(a, b);
}
#define FLOWER_sub_u32(a, b) FLOWER_INTEGER_u32((uint64_t)(a) - (uint64_t)(b))
static uint32_t flower_sub_u32(uint32_t a, uint32_t b) {
  return FLOWER_sub_u32(a, b);
}
#define FLOWER_mul_u32(a, b) FLOWER_INTEGER_u32((uint64_t)(a) * (uint64_t)(b))
static uint32_t flower_mul_u32(uint32_t a, uint32_t b) {
  return FLOWER_mul_u32(a, b);
}
#define FLOWER_neg_u32(a) FLOWER_INTEGER_u32(UINT64_C(0) - (uint64_t)(a))
static uint32_t flower_neg_u32(uint32_t a) {
  return FLOWER_neg_u32(a);
}
#define FLOWER_div_u32(a, b) ((b) == 0 ? (flower_integer_trap("integer division by zero"), (uint32_t)0) : (uint32_t)((a) / (b)))
static uint32_t flower_div_u32(uint32_t a, uint32_t b) {
  return FLOWER_div_u32(a, b);
}
#define FLOWER_add_i64(a, b) FLOWER_INTEGER_i64((uint64_t)(a) + (uint64_t)(b))
static int64_t flower_add_i64(int64_t a, int64_t b) {
  return FLOWER_add_i64(a, b);
}
#define FLOWER_sub_i64(a, b) FLOWER_INTEGER_i64((uint64_t)(a) - (uint64_t)(b))
static int64_t flower_sub_i64(int64_t a, int64_t b) {
  return FLOWER_sub_i64(a, b);
}
#define FLOWER_mul_i64(a, b) FLOWER_INTEGER_i64((uint64_t)(a) * (uint64_t)(b))
static int64_t flower_mul_i64(int64_t a, int64_t b) {
  return FLOWER_mul_i64(a, b);
}
#define FLOWER_neg_i64(a) FLOWER_INTEGER_i64(UINT64_C(0) - (uint64_t)(a))
static int64_t flower_neg_i64(int64_t a) {
  return FLOWER_neg_i64(a);
}
#define FLOWER_div_i64(a, b) ((b) == 0 ? (flower_integer_trap("integer division by zero"), (int64_t)0) : ((a) == INT64_MIN && (b) == -1 ? (flower_integer_trap("signed integer division overflow"), (int64_t)0) : (int64_t)((a) / (b))))
static int64_t flower_div_i64(int64_t a, int64_t b) {
  return FLOWER_div_i64(a, b);
}
#define FLOWER_add_u64(a, b) FLOWER_INTEGER_u64((uint64_t)(a) + (uint64_t)(b))
static uint64_t flower_add_u64(uint64_t a, uint64_t b) {
  return FLOWER_add_u64(a, b);
}
#define FLOWER_sub_u64(a, b) FLOWER_INTEGER_u64((uint64_t)(a) - (uint64_t)(b))
static uint64_t flower_sub_u64(uint64_t a, uint64_t b) {
  return FLOWER_sub_u64(a, b);
}
#define FLOWER_mul_u64(a, b) FLOWER_INTEGER_u64((uint64_t)(a) * (uint64_t)(b))
static uint64_t flower_mul_u64(uint64_t a, uint64_t b) {
  return FLOWER_mul_u64(a, b);
}
#define FLOWER_neg_u64(a) FLOWER_INTEGER_u64(UINT64_C(0) - (uint64_t)(a))
static uint64_t flower_neg_u64(uint64_t a) {
  return FLOWER_neg_u64(a);
}
#define FLOWER_div_u64(a, b) ((b) == 0 ? (flower_integer_trap("integer division by zero"), (uint64_t)0) : (uint64_t)((a) / (b)))
static uint64_t flower_div_u64(uint64_t a, uint64_t b) {
  return FLOWER_div_u64(a, b);
}
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <unistd.h>


int32_t mod_src_stdlib_cstr_flo_len(char* s) {
if ((s == NULL)) {
return ((int32_t)(INT64_C(0)));
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((s[i] != '\0')) {
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return i;
}


int mod_src_stdlib_cstr_flo_eq(char* a, char* b) {
if (((a == NULL)  ||  (b == NULL))) {
return (a == b);
}
int32_t i = ((int32_t)(INT64_C(0)));
while (((a[i] != '\0')  &&  (b[i] != '\0'))) {
if ((a[i] != b[i])) {
return 0;
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return (a[i] == b[i]);
}


int mod_src_stdlib_cstr_flo_eq_n(char* a, char* b, int32_t n) {
if (((a == NULL)  ||  (b == NULL))) {
return ((a == b)  &&  (n == ((int32_t)(INT64_C(0)))));
}
{
const int32_t __flower_range_0_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_0_to = n;
const int __flower_range_0_descending = __flower_range_0_from > __flower_range_0_to;
int __flower_range_0_active = 1;
for (int32_t i = __flower_range_0_from;
  __flower_range_0_active && (__flower_range_0_descending ? i > __flower_range_0_to : i < __flower_range_0_to);
  __flower_range_0_active = (i != __flower_range_0_to),
  i = __flower_range_0_active ? (__flower_range_0_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
if ((a[i] != b[i])) {
return 0;
}
if ((a[i] == '\0')) {
return 1;
}
}
}
return 1;
}


char* mod_src_stdlib_cstr_flo_copy(char* dst, char* src) {
int32_t i = ((int32_t)(INT64_C(0)));
while ((src[i] != '\0')) {
dst[i] = src[i];
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
dst[i] = '\0';
return dst;
}


char* mod_src_stdlib_cstr_flo_copy_n(char* dst, char* src, int32_t n) {
int32_t i = ((int32_t)(INT64_C(0)));
while (((i < n)  &&  (src[i] != '\0'))) {
dst[i] = src[i];
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
if ((i < n)) {
dst[i] = '\0';
}
return dst;
}


char* mod_src_stdlib_cstr_flo_dup(char* src) {
int32_t n = mod_src_stdlib_cstr_flo_len(src);
char* out = malloc(sizeof(char) * ((n + 1)));
mod_src_stdlib_cstr_flo_copy(out, src);
return out;
}


char* mod_src_stdlib_cstr_flo_dup_n(char* src, int32_t n) {
char* out = malloc(sizeof(char) * ((n + 1)));
mod_src_stdlib_cstr_flo_copy_n(out, src, n);
out[n] = '\0';
return out;
}


char* mod_src_stdlib_cstr_flo_find_last(char* src, char ch) {
if ((src == NULL)) {
return NULL;
}
char* last = NULL;
int32_t i = ((int32_t)(INT64_C(0)));
while ((src[i] != '\0')) {
if ((src[i] == ch)) {
last = (src + i);
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return last;
}
char project_root[512];
char* current_file;


void mod_src_globals_flo_set_current_file(char* f) {
current_file = f;
}
char* RED = "\033[0;31m";
char* GREEN = "\033[0;32m";
char* YELLOW = "\033[0;33m";
char* BLUE = "\033[0;34m";
char* LOLA = "\033[0;35m";
char* BOLD = "\033[1m";
char* RESET = "\033[0m";
int LOLA_VAR = 0;


char* mod_src_globals_flo_resolve_path(char* importing_file, char* import_path) {
if ((import_path[((int32_t)(INT64_C(0)))] == '<')) {
return NULL;
}
char resolved[1024];
if ((((import_path[((int32_t)(INT64_C(0)))] == '.')  &&  (import_path[((int32_t)(INT64_C(1)))] == '/'))  ||  (((import_path[((int32_t)(INT64_C(0)))] == '.')  &&  (import_path[((int32_t)(INT64_C(1)))] == '.'))  &&  (import_path[((int32_t)(INT64_C(2)))] == '/')))) {
char dir[1024];
mod_src_stdlib_cstr_flo_copy_n(dir, importing_file, FLOWER_sub_i32(FLOWER_INTEGER_i32((uint64_t)(((uint64_t)sizeof(dir)))), ((int32_t)(INT64_C(1)))));
dir[FLOWER_sub_u64(((uint64_t)sizeof(dir)), ((uint64_t)(UINT64_C(1))))] = '\0';
char* last_slash = mod_src_stdlib_cstr_flo_find_last(dir, '/');
if (last_slash) {
last_slash = (last_slash + ((int32_t)(INT64_C(1))));
*last_slash = '\0';
}
else {
mod_src_stdlib_cstr_flo_copy(dir, "./");
}
if ((flower_add_i32(flower_add_i32(mod_src_stdlib_cstr_flo_len(dir), mod_src_stdlib_cstr_flo_len(import_path)), ((int32_t)(INT64_C(1)))) > FLOWER_INTEGER_i32((uint64_t)(((uint64_t)sizeof(resolved)))))) {
printf("%sPath too long: %s%s%s\n", RED, dir, import_path, RESET);
return NULL;
}
snprintf(resolved, ((uint64_t)sizeof(resolved)), "%s%s", dir, (import_path + ((int32_t)(INT64_C(2)))));
}
else {
snprintf(resolved, ((uint64_t)sizeof(resolved)), "%s/%s", project_root, import_path);
}
return mod_src_stdlib_cstr_flo_dup(resolved);
}
int32_t TOKEN_INT = ((int32_t)(INT64_C(1)));
int32_t TOKEN_I8 = ((int32_t)(INT64_C(2)));
int32_t TOKEN_U8 = ((int32_t)(INT64_C(3)));
int32_t TOKEN_I16 = ((int32_t)(INT64_C(4)));
int32_t TOKEN_U16 = ((int32_t)(INT64_C(5)));
int32_t TOKEN_I32 = ((int32_t)(INT64_C(6)));
int32_t TOKEN_U32 = ((int32_t)(INT64_C(7)));
int32_t TOKEN_I64 = ((int32_t)(INT64_C(8)));
int32_t TOKEN_U64 = ((int32_t)(INT64_C(9)));
int32_t TOKEN_FLOAT = ((int32_t)(INT64_C(10)));
int32_t TOKEN_DOUBLE = ((int32_t)(INT64_C(11)));
int32_t TOKEN_BOOL = ((int32_t)(INT64_C(12)));
int32_t TOKEN_CHAR = ((int32_t)(INT64_C(13)));
int32_t TOKEN_STRING = ((int32_t)(INT64_C(14)));
int32_t TOKEN_STRUCT = ((int32_t)(INT64_C(15)));
int32_t TOKEN_UNION = ((int32_t)(INT64_C(16)));
int32_t TOKEN_NULL = ((int32_t)(INT64_C(17)));
int32_t TOKEN_TYPE = ((int32_t)(INT64_C(18)));
int32_t TOKEN_TILDE = ((int32_t)(INT64_C(19)));
int32_t TOKEN_IDENTIFIER = ((int32_t)(INT64_C(20)));
int32_t TOKEN_NUMBER = ((int32_t)(INT64_C(21)));
int32_t TOKEN_FLOAT_LIT = ((int32_t)(INT64_C(22)));
int32_t TOKEN_STRING_LIT = ((int32_t)(INT64_C(23)));
int32_t TOKEN_CHAR_LIT = ((int32_t)(INT64_C(24)));
int32_t TOKEN_VOID = ((int32_t)(INT64_C(25)));
int32_t TOKEN_TRUE = ((int32_t)(INT64_C(26)));
int32_t TOKEN_FALSE = ((int32_t)(INT64_C(27)));
int32_t TOKEN_RETURN = ((int32_t)(INT64_C(28)));
int32_t TOKEN_CONTINUE = ((int32_t)(INT64_C(29)));
int32_t TOKEN_BREAK = ((int32_t)(INT64_C(30)));
int32_t TOKEN_WHILE = ((int32_t)(INT64_C(31)));
int32_t TOKEN_FUNC = ((int32_t)(INT64_C(32)));
int32_t TOKEN_FOR = ((int32_t)(INT64_C(33)));
int32_t TOKEN_IN = ((int32_t)(INT64_C(34)));
int32_t TOKEN_END = ((int32_t)(INT64_C(35)));
int32_t TOKEN_IF = ((int32_t)(INT64_C(36)));
int32_t TOKEN_ELSE = ((int32_t)(INT64_C(37)));
int32_t TOKEN_NOT = ((int32_t)(INT64_C(38)));
int32_t TOKEN_AND = ((int32_t)(INT64_C(39)));
int32_t TOKEN_OR = ((int32_t)(INT64_C(40)));
int32_t TOKEN_IS = ((int32_t)(INT64_C(41)));
int32_t TOKEN_IMPORT = ((int32_t)(INT64_C(42)));
int32_t TOKEN_FORWARD = ((int32_t)(INT64_C(43)));
int32_t TOKEN_AS = ((int32_t)(INT64_C(44)));
int32_t TOKEN_PROP = ((int32_t)(INT64_C(45)));
int32_t TOKEN_HIDDEN = ((int32_t)(INT64_C(46)));
int32_t TOKEN_READONLY = ((int32_t)(INT64_C(47)));
int32_t TOKEN_FROZEN = ((int32_t)(INT64_C(48)));
int32_t TOKEN_NEW = ((int32_t)(INT64_C(49)));
int32_t TOKEN_PRUNE = ((int32_t)(INT64_C(50)));
int32_t TOKEN_SIZEOF = ((int32_t)(INT64_C(51)));
int32_t TOKEN_PRINT = ((int32_t)(INT64_C(52)));
int32_t TOKEN_DOT = ((int32_t)(INT64_C(53)));
int32_t TOKEN_DOTDOT = ((int32_t)(INT64_C(54)));
int32_t TOKEN_DOTDOTEQ = ((int32_t)(INT64_C(55)));
int32_t TOKEN_PLUS = ((int32_t)(INT64_C(56)));
int32_t TOKEN_MINUS = ((int32_t)(INT64_C(57)));
int32_t TOKEN_STAR = ((int32_t)(INT64_C(58)));
int32_t TOKEN_CARET = ((int32_t)(INT64_C(59)));
int32_t TOKEN_SLASH = ((int32_t)(INT64_C(60)));
int32_t TOKEN_AMPERSAND = ((int32_t)(INT64_C(61)));
int32_t TOKEN_AT = ((int32_t)(INT64_C(62)));
int32_t TOKEN_ASSIGN = ((int32_t)(INT64_C(63)));
int32_t TOKEN_LT = ((int32_t)(INT64_C(64)));
int32_t TOKEN_GT = ((int32_t)(INT64_C(65)));
int32_t TOKEN_COMP = ((int32_t)(INT64_C(66)));
int32_t TOKEN_NEQ = ((int32_t)(INT64_C(67)));
int32_t TOKEN_GEQ = ((int32_t)(INT64_C(68)));
int32_t TOKEN_LEQ = ((int32_t)(INT64_C(69)));
int32_t TOKEN_LPAREN = ((int32_t)(INT64_C(70)));
int32_t TOKEN_RPAREN = ((int32_t)(INT64_C(71)));
int32_t TOKEN_LBRACK = ((int32_t)(INT64_C(72)));
int32_t TOKEN_RBRACK = ((int32_t)(INT64_C(73)));
int32_t TOKEN_LBRACE = ((int32_t)(INT64_C(74)));
int32_t TOKEN_RBRACE = ((int32_t)(INT64_C(75)));
int32_t TOKEN_COLON = ((int32_t)(INT64_C(76)));
int32_t TOKEN_COMMA = ((int32_t)(INT64_C(77)));
int32_t TOKEN_QUESTION = ((int32_t)(INT64_C(78)));
int32_t TOKEN_PIPE = ((int32_t)(INT64_C(79)));
int32_t TOKEN_SEMI = ((int32_t)(INT64_C(80)));
int32_t TOKEN_NEWLINE = ((int32_t)(INT64_C(81)));
int32_t TOKEN_EOF = ((int32_t)(INT64_C(82)));


typedef struct Token {
int32_t kind;
int32_t start;
int32_t length;
} Token;


typedef struct TokenStream {
Token* data;
int32_t count;
int32_t capacity;
} TokenStream;


int32_t mod_src_token_flo_get_line(char* src, int32_t pos) {
int32_t line = ((int32_t)(INT64_C(1)));
{
const int32_t __flower_range_1_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_1_to = pos;
const int __flower_range_1_descending = __flower_range_1_from > __flower_range_1_to;
int __flower_range_1_active = 1;
for (int32_t i = __flower_range_1_from;
  __flower_range_1_active && (__flower_range_1_descending ? i > __flower_range_1_to : i < __flower_range_1_to);
  __flower_range_1_active = (i != __flower_range_1_to),
  i = __flower_range_1_active ? (__flower_range_1_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
if ((src[i] == '\n')) {
line = flower_add_i32(line, ((int32_t)(INT64_C(1))));
}
}
}
return line;
}


int32_t mod_src_token_flo_get_col(char* src, int32_t pos) {
int32_t col = ((int32_t)(INT64_C(1)));
while (((pos > ((int32_t)(INT64_C(0))))  &&  (src[flower_sub_i32(pos, ((int32_t)(INT64_C(1))))] != '\n'))) {
col = flower_add_i32(col, ((int32_t)(INT64_C(1))));
pos = flower_sub_i32(pos, ((int32_t)(INT64_C(1))));
}
return col;
}


void mod_src_lexer_flo_init_token_stream(TokenStream* ts) {
ts->data = NULL;
ts->count = ((int32_t)(INT64_C(0)));
ts->capacity = ((int32_t)(INT64_C(0)));
}


void mod_src_lexer_flo_add_token(TokenStream* ts, int32_t kind, int32_t start, int32_t length) {
if ((ts->count >= ts->capacity)) {
if ((ts->capacity == ((int32_t)(INT64_C(0))))) {
ts->capacity = ((int32_t)(INT64_C(64)));
}
else {
ts->capacity = flower_mul_i32(ts->capacity, ((int32_t)(INT64_C(2))));
}
ts->data = realloc(ts->data, flower_mul_u64(flower_integer_u64((uint64_t)(ts->capacity)), FLOWER_INTEGER_u64((uint64_t)(((uint64_t)sizeof(Token))))));
if ((ts->data == NULL)) {
flower_print_string(((flower_string){ "Memory allocation failed\n", (int)(sizeof("Memory allocation failed\n") - 1) }));
return;}
}
Token* t = (ts->data + ts->count);
t->kind = kind;
t->start = start;
t->length = length;
ts->count = flower_add_i32(ts->count, ((int32_t)(INT64_C(1))));
}


int32_t mod_src_lexer_flo_fixed_width_keyword_kind(char* src, int32_t start, int32_t length) {
if (((length == ((int32_t)(INT64_C(2))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "i8", ((int32_t)(INT64_C(2)))))) {
return TOKEN_I8;
}
else if (((length == ((int32_t)(INT64_C(2))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "u8", ((int32_t)(INT64_C(2)))))) {
return TOKEN_U8;
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "i16", ((int32_t)(INT64_C(3)))))) {
return TOKEN_I16;
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "u16", ((int32_t)(INT64_C(3)))))) {
return TOKEN_U16;
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "i32", ((int32_t)(INT64_C(3)))))) {
return TOKEN_I32;
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "u32", ((int32_t)(INT64_C(3)))))) {
return TOKEN_U32;
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "i64", ((int32_t)(INT64_C(3)))))) {
return TOKEN_I64;
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "u64", ((int32_t)(INT64_C(3)))))) {
return TOKEN_U64;
}
return ((int32_t)(INT64_C(0)));
}


void mod_src_lexer_flo_lex(TokenStream* ts, char* src) {
int32_t i = ((int32_t)(INT64_C(0)));
while ((src[i] != '\0')) {
if (((src[i] == ' ')  ||  (src[i] == '\r'))) {
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
if (((src[i] == '/')  &&  (src[flower_add_i32(i, ((int32_t)(INT64_C(1))))] == '/'))) {
while (((src[i] != '\n')  &&  (src[i] != '\0'))) {
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
continue;
}
if ((src[i] == '\n')) {
mod_src_lexer_flo_add_token(ts, TOKEN_NEWLINE, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
if ((src[i] == '"')) {
int32_t start = i;
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
while (((src[i] != '"')  &&  (src[i] != '\0'))) {
if ((src[i] == '\\')) {
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
mod_src_lexer_flo_add_token(ts, TOKEN_STRING_LIT, start, flower_sub_i32(i, start));
continue;
}
if ((src[i] == '\'')) {
int32_t start = i;
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
while (((src[i] != '\'')  &&  (src[i] != '\0'))) {
if ((src[i] == '\\')) {
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
mod_src_lexer_flo_add_token(ts, TOKEN_CHAR_LIT, start, flower_sub_i32(i, start));
continue;
}
if ((src[i] == ';')) {
mod_src_lexer_flo_add_token(ts, TOKEN_SEMI, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
if (isdigit(src[i])) {
int32_t start = i;
while (isdigit(src[i])) {
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
if (((src[i] == '.')  &&  isdigit(src[flower_add_i32(i, ((int32_t)(INT64_C(1))))]))) {
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
while (isdigit(src[i])) {
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
mod_src_lexer_flo_add_token(ts, TOKEN_FLOAT_LIT, start, flower_sub_i32(i, start));
}
else {
mod_src_lexer_flo_add_token(ts, TOKEN_NUMBER, start, flower_sub_i32(i, start));
}
continue;
}
if ((isalpha(src[i])  ||  (src[i] == '_'))) {
int32_t start = i;
while ((isalnum(src[i])  ||  (src[i] == '_'))) {
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
int32_t length = flower_sub_i32(i, start);
int32_t integer_kind = mod_src_lexer_flo_fixed_width_keyword_kind(src, start, length);
if ((integer_kind != ((int32_t)(INT64_C(0))))) {
mod_src_lexer_flo_add_token(ts, integer_kind, start, length);
continue;
}
if (((length == ((int32_t)(INT64_C(2))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "if", ((int32_t)(INT64_C(2)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_IF, start, length);
}
else if (((length == ((int32_t)(INT64_C(2))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "as", ((int32_t)(INT64_C(2)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_AS, start, length);
}
else if (((length == ((int32_t)(INT64_C(2))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "in", ((int32_t)(INT64_C(2)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_IN, start, length);
}
else if (((length == ((int32_t)(INT64_C(2))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "or", ((int32_t)(INT64_C(2)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_OR, start, length);
}
else if (((length == ((int32_t)(INT64_C(2))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "is", ((int32_t)(INT64_C(2)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_IS, start, length);
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "int", ((int32_t)(INT64_C(3)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_INT, start, length);
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "end", ((int32_t)(INT64_C(3)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_END, start, length);
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "new", ((int32_t)(INT64_C(3)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_NEW, start, length);
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "not", ((int32_t)(INT64_C(3)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_NOT, start, length);
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "and", ((int32_t)(INT64_C(3)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_AND, start, length);
}
else if (((length == ((int32_t)(INT64_C(3))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "for", ((int32_t)(INT64_C(3)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_FOR, start, length);
}
else if (((length == ((int32_t)(INT64_C(4))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "null", ((int32_t)(INT64_C(4)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_NULL, start, length);
}
else if (((length == ((int32_t)(INT64_C(4))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "char", ((int32_t)(INT64_C(4)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_CHAR, start, length);
}
else if (((length == ((int32_t)(INT64_C(4))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "bool", ((int32_t)(INT64_C(4)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_BOOL, start, length);
}
else if (((length == ((int32_t)(INT64_C(4))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "else", ((int32_t)(INT64_C(4)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_ELSE, start, length);
}
else if (((length == ((int32_t)(INT64_C(4))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "void", ((int32_t)(INT64_C(4)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_VOID, start, length);
}
else if (((length == ((int32_t)(INT64_C(4))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "prop", ((int32_t)(INT64_C(4)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_PROP, start, length);
}
else if (((length == ((int32_t)(INT64_C(4))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "func", ((int32_t)(INT64_C(4)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_FUNC, start, length);
}
else if (((length == ((int32_t)(INT64_C(4))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "true", ((int32_t)(INT64_C(4)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_TRUE, start, length);
}
else if (((length == ((int32_t)(INT64_C(4))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "type", ((int32_t)(INT64_C(4)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_TYPE, start, length);
}
else if (((length == ((int32_t)(INT64_C(5))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "union", ((int32_t)(INT64_C(5)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_UNION, start, length);
}
else if (((length == ((int32_t)(INT64_C(5))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "while", ((int32_t)(INT64_C(5)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_WHILE, start, length);
}
else if (((length == ((int32_t)(INT64_C(5))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "prune", ((int32_t)(INT64_C(5)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_PRUNE, start, length);
}
else if (((length == ((int32_t)(INT64_C(5))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "print", ((int32_t)(INT64_C(5)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_PRINT, start, length);
}
else if (((length == ((int32_t)(INT64_C(5))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "float", ((int32_t)(INT64_C(5)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_FLOAT, start, length);
}
else if (((length == ((int32_t)(INT64_C(5))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "break", ((int32_t)(INT64_C(5)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_BREAK, start, length);
}
else if (((length == ((int32_t)(INT64_C(5))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "false", ((int32_t)(INT64_C(5)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_FALSE, start, length);
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "return", ((int32_t)(INT64_C(6)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_RETURN, start, length);
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "string", ((int32_t)(INT64_C(6)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_STRING, start, length);
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "sizeof", ((int32_t)(INT64_C(6)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_SIZEOF, start, length);
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "struct", ((int32_t)(INT64_C(6)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_STRUCT, start, length);
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "import", ((int32_t)(INT64_C(6)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_IMPORT, start, length);
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "double", ((int32_t)(INT64_C(6)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_DOUBLE, start, length);
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "hidden", ((int32_t)(INT64_C(6)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_HIDDEN, start, length);
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "frozen", ((int32_t)(INT64_C(6)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_FROZEN, start, length);
}
else if (((length == ((int32_t)(INT64_C(7))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "forward", ((int32_t)(INT64_C(7)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_FORWARD, start, length);
}
else if (((length == ((int32_t)(INT64_C(8))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "continue", ((int32_t)(INT64_C(8)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_CONTINUE, start, length);
}
else if (((length == ((int32_t)(INT64_C(8))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "readonly", ((int32_t)(INT64_C(8)))))) {
mod_src_lexer_flo_add_token(ts, TOKEN_READONLY, start, length);
}
else {
mod_src_lexer_flo_add_token(ts, TOKEN_IDENTIFIER, start, length);
}
continue;
}
if ((src[i] == '.')) {
if ((src[flower_add_i32(i, ((int32_t)(INT64_C(1))))] == '.')) {
if ((src[flower_add_i32(i, ((int32_t)(INT64_C(2))))] == '=')) {
mod_src_lexer_flo_add_token(ts, TOKEN_DOTDOTEQ, i, ((int32_t)(INT64_C(3))));
i = flower_add_i32(i, ((int32_t)(INT64_C(3))));
continue;
}
else {
mod_src_lexer_flo_add_token(ts, TOKEN_DOTDOT, i, ((int32_t)(INT64_C(2))));
i = flower_add_i32(i, ((int32_t)(INT64_C(2))));
continue;
}
}
else {
mod_src_lexer_flo_add_token(ts, TOKEN_DOT, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
}
else if ((src[i] == '+')) {
mod_src_lexer_flo_add_token(ts, TOKEN_PLUS, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '-')) {
mod_src_lexer_flo_add_token(ts, TOKEN_MINUS, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '~')) {
mod_src_lexer_flo_add_token(ts, TOKEN_TILDE, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '*')) {
mod_src_lexer_flo_add_token(ts, TOKEN_STAR, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '/')) {
mod_src_lexer_flo_add_token(ts, TOKEN_SLASH, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '^')) {
mod_src_lexer_flo_add_token(ts, TOKEN_CARET, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '&')) {
mod_src_lexer_flo_add_token(ts, TOKEN_AMPERSAND, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '@')) {
mod_src_lexer_flo_add_token(ts, TOKEN_AT, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '?')) {
mod_src_lexer_flo_add_token(ts, TOKEN_QUESTION, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '|')) {
mod_src_lexer_flo_add_token(ts, TOKEN_PIPE, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '=')) {
if ((src[flower_add_i32(i, ((int32_t)(INT64_C(1))))] == '=')) {
mod_src_lexer_flo_add_token(ts, TOKEN_COMP, i, ((int32_t)(INT64_C(2))));
i = flower_add_i32(i, ((int32_t)(INT64_C(2))));
continue;
}
else {
mod_src_lexer_flo_add_token(ts, TOKEN_ASSIGN, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
}
else if ((src[i] == '<')) {
if ((src[flower_add_i32(i, ((int32_t)(INT64_C(1))))] == '=')) {
mod_src_lexer_flo_add_token(ts, TOKEN_LEQ, i, ((int32_t)(INT64_C(2))));
i = flower_add_i32(i, ((int32_t)(INT64_C(2))));
continue;
}
else {
mod_src_lexer_flo_add_token(ts, TOKEN_LT, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
}
else if ((src[i] == '>')) {
if ((src[flower_add_i32(i, ((int32_t)(INT64_C(1))))] == '=')) {
mod_src_lexer_flo_add_token(ts, TOKEN_GEQ, i, ((int32_t)(INT64_C(2))));
i = flower_add_i32(i, ((int32_t)(INT64_C(2))));
continue;
}
else {
mod_src_lexer_flo_add_token(ts, TOKEN_GT, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
}
else if ((src[i] == '!')) {
if ((src[flower_add_i32(i, ((int32_t)(INT64_C(1))))] == '=')) {
mod_src_lexer_flo_add_token(ts, TOKEN_NEQ, i, ((int32_t)(INT64_C(2))));
i = flower_add_i32(i, ((int32_t)(INT64_C(2))));
continue;
}
else {
mod_src_lexer_flo_add_token(ts, TOKEN_NOT, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
}
else if ((src[i] == '(')) {
mod_src_lexer_flo_add_token(ts, TOKEN_LPAREN, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == ')')) {
mod_src_lexer_flo_add_token(ts, TOKEN_RPAREN, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '[')) {
mod_src_lexer_flo_add_token(ts, TOKEN_LBRACK, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == ']')) {
mod_src_lexer_flo_add_token(ts, TOKEN_RBRACK, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '{')) {
mod_src_lexer_flo_add_token(ts, TOKEN_LBRACE, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == '}')) {
mod_src_lexer_flo_add_token(ts, TOKEN_RBRACE, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == ':')) {
mod_src_lexer_flo_add_token(ts, TOKEN_COLON, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else if ((src[i] == ',')) {
mod_src_lexer_flo_add_token(ts, TOKEN_COMMA, i, ((int32_t)(INT64_C(1))));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
continue;
}
else {
printf("%s%s:%d:%d: error:%s Unknown char '%c' (%d)\n", RED, current_file, mod_src_token_flo_get_line(src, i), mod_src_token_flo_get_col(src, i), RESET, src[i], src[i]);
exit(((int32_t)(INT64_C(1))));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
mod_src_lexer_flo_add_token(ts, TOKEN_EOF, i, ((int32_t)(INT64_C(0))));
}


char* mod_src_lexer_flo_token_kind_name(int32_t kind) {
if ((kind == TOKEN_I8)) {
return "TOKEN_I8";
}
else if ((kind == TOKEN_U8)) {
return "TOKEN_U8";
}
else if ((kind == TOKEN_I16)) {
return "TOKEN_I16";
}
else if ((kind == TOKEN_U16)) {
return "TOKEN_U16";
}
else if ((kind == TOKEN_I32)) {
return "TOKEN_I32";
}
else if ((kind == TOKEN_U32)) {
return "TOKEN_U32";
}
else if ((kind == TOKEN_I64)) {
return "TOKEN_I64";
}
else if ((kind == TOKEN_U64)) {
return "TOKEN_U64";
}
else if ((kind == TOKEN_INT)) {
return "TOKEN_INT";
}
else if ((kind == TOKEN_FLOAT)) {
return "TOKEN_FLOAT";
}
else if ((kind == TOKEN_DOUBLE)) {
return "TOKEN_DOUBLE";
}
else if ((kind == TOKEN_VOID)) {
return "TOKEN_VOID";
}
else if ((kind == TOKEN_NULL)) {
return "TOKEN_NULL";
}
else if ((kind == TOKEN_BOOL)) {
return "TOKEN_BOOL";
}
else if ((kind == TOKEN_CHAR)) {
return "TOKEN_CHAR";
}
else if ((kind == TOKEN_STRING)) {
return "TOKEN_STRING";
}
else if ((kind == TOKEN_TYPE)) {
return "TOKEN_TYPE";
}
else if ((kind == TOKEN_STRING_LIT)) {
return "TOKEN_STRING_LIT";
}
else if ((kind == TOKEN_CHAR_LIT)) {
return "TOKEN_CHAR_LIT";
}
else if ((kind == TOKEN_TRUE)) {
return "TOKEN_TRUE";
}
else if ((kind == TOKEN_FALSE)) {
return "TOKEN_FALSE";
}
else if ((kind == TOKEN_STRUCT)) {
return "TOKEN_STRUCT";
}
else if ((kind == TOKEN_UNION)) {
return "TOKEN_UNION";
}
else if ((kind == TOKEN_IDENTIFIER)) {
return "TOKEN_IDENTIFIER";
}
else if ((kind == TOKEN_NUMBER)) {
return "TOKEN_NUMBER";
}
else if ((kind == TOKEN_RETURN)) {
return "TOKEN_RETURN";
}
else if ((kind == TOKEN_CONTINUE)) {
return "TOKEN_CONTINUE";
}
else if ((kind == TOKEN_BREAK)) {
return "TOKEN_BREAK";
}
else if ((kind == TOKEN_WHILE)) {
return "TOKEN_WHILE";
}
else if ((kind == TOKEN_FUNC)) {
return "TOKEN_FUNC";
}
else if ((kind == TOKEN_IF)) {
return "TOKEN_IF";
}
else if ((kind == TOKEN_ELSE)) {
return "TOKEN_ELSE";
}
else if ((kind == TOKEN_END)) {
return "TOKEN_END";
}
else if ((kind == TOKEN_NOT)) {
return "TOKEN_NOT";
}
else if ((kind == TOKEN_FOR)) {
return "TOKEN_FOR";
}
else if ((kind == TOKEN_AND)) {
return "TOKEN_AND";
}
else if ((kind == TOKEN_IN)) {
return "TOKEN_IN";
}
else if ((kind == TOKEN_OR)) {
return "TOKEN_OR";
}
else if ((kind == TOKEN_IS)) {
return "TOKEN_IS";
}
else if ((kind == TOKEN_IMPORT)) {
return "TOKEN_IMPORT";
}
else if ((kind == TOKEN_PROP)) {
return "TOKEN_PROP";
}
else if ((kind == TOKEN_HIDDEN)) {
return "TOKEN_HIDDEN";
}
else if ((kind == TOKEN_FROZEN)) {
return "TOKEN_FROZEN";
}
else if ((kind == TOKEN_READONLY)) {
return "TOKEN_READONLY";
}
else if ((kind == TOKEN_AS)) {
return "TOKEN_AS";
}
else if ((kind == TOKEN_NEW)) {
return "TOKEN_NEW";
}
else if ((kind == TOKEN_PRUNE)) {
return "TOKEN_PRUNE";
}
else if ((kind == TOKEN_SIZEOF)) {
return "TOKEN_SIZEOF";
}
else if ((kind == TOKEN_PRINT)) {
return "TOKEN_PRINT";
}
else if ((kind == TOKEN_DOT)) {
return "TOKEN_DOT";
}
else if ((kind == TOKEN_DOTDOT)) {
return "TOKEN_DOTDOT";
}
else if ((kind == TOKEN_DOTDOTEQ)) {
return "TOKEN_DOTDOTEQ";
}
else if ((kind == TOKEN_PLUS)) {
return "TOKEN_PLUS";
}
else if ((kind == TOKEN_MINUS)) {
return "TOKEN_MINUS";
}
else if ((kind == TOKEN_TILDE)) {
return "TOKEN_TILDE";
}
else if ((kind == TOKEN_STAR)) {
return "TOKEN_STAR";
}
else if ((kind == TOKEN_SLASH)) {
return "TOKEN_SLASH";
}
else if ((kind == TOKEN_CARET)) {
return "TOKEN_CARET";
}
else if ((kind == TOKEN_QUESTION)) {
return "TOKEN_QUESTION";
}
else if ((kind == TOKEN_PIPE)) {
return "TOKEN_PIPE";
}
else if ((kind == TOKEN_AMPERSAND)) {
return "TOKEN_AMPERSAND";
}
else if ((kind == TOKEN_AT)) {
return "TOKEN_AT";
}
else if ((kind == TOKEN_ASSIGN)) {
return "TOKEN_ASSIGN";
}
else if ((kind == TOKEN_LT)) {
return "TOKEN_LT";
}
else if ((kind == TOKEN_GT)) {
return "TOKEN_GT";
}
else if ((kind == TOKEN_NEQ)) {
return "TOKEN_NEQ";
}
else if ((kind == TOKEN_GEQ)) {
return "TOKEN_GEQ";
}
else if ((kind == TOKEN_LEQ)) {
return "TOKEN_LEQ";
}
else if ((kind == TOKEN_COMP)) {
return "TOKEN_COMP";
}
else if ((kind == TOKEN_LPAREN)) {
return "TOKEN_LPAREN";
}
else if ((kind == TOKEN_RPAREN)) {
return "TOKEN_RPAREN";
}
else if ((kind == TOKEN_LBRACK)) {
return "TOKEN_LBRACK";
}
else if ((kind == TOKEN_RBRACK)) {
return "TOKEN_RBRACK";
}
else if ((kind == TOKEN_LBRACE)) {
return "TOKEN_LBRACE";
}
else if ((kind == TOKEN_RBRACE)) {
return "TOKEN_RBRACE";
}
else if ((kind == TOKEN_COLON)) {
return "TOKEN_COLON";
}
else if ((kind == TOKEN_COMMA)) {
return "TOKEN_COMMA";
}
else if ((kind == TOKEN_SEMI)) {
return "TOKEN_SEMI";
}
else if ((kind == TOKEN_NEWLINE)) {
return "TOKEN_NEWLINE";
}
else if ((kind == TOKEN_EOF)) {
return "TOKEN_EOF";
}
else {
return "UNKNOWN";
}
}


void mod_src_lexer_flo_print_token(Token* token, char* src) {
printf("%-18s\t", mod_src_lexer_flo_token_kind_name(token->kind));
if (((token->kind == TOKEN_IDENTIFIER)  ||  (token->kind == TOKEN_NUMBER))) {
printf("\"%.*s\"", token->length, (src + token->start));
}
flower_print_string(((flower_string){ "\n", (int)(sizeof("\n") - 1) }));
}


void mod_src_lexer_flo_print_all_tokens(TokenStream* ts, char* src) {
{
const int32_t __flower_range_2_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_2_to = ts->count;
const int __flower_range_2_descending = __flower_range_2_from > __flower_range_2_to;
int __flower_range_2_active = 1;
for (int32_t i = __flower_range_2_from;
  __flower_range_2_active && (__flower_range_2_descending ? i > __flower_range_2_to : i < __flower_range_2_to);
  __flower_range_2_active = (i != __flower_range_2_to),
  i = __flower_range_2_active ? (__flower_range_2_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
mod_src_lexer_flo_print_token(&(ts->data[i]), src);
}
}
}


Token* mod_src_lexer_flo_peek(TokenStream* ts, int32_t index) {
if ((index >= ts->count)) {
return &(ts->data[flower_sub_i32(ts->count, ((int32_t)(INT64_C(1))))]);
}
return &(ts->data[index]);
}


void mod_src_lexer_flo_prune_token_stream(TokenStream* ts) {
free(ts->data);
free(ts);
}
int32_t AST_FLOW_CONTROL = ((int32_t)(INT64_C(0)));
int32_t AST_LITERAL = ((int32_t)(INT64_C(1)));
int32_t AST_FLOAT_LIT = ((int32_t)(INT64_C(2)));
int32_t AST_BOOL_LIT = ((int32_t)(INT64_C(3)));
int32_t AST_CAST = ((int32_t)(INT64_C(4)));
int32_t AST_NULL = ((int32_t)(INT64_C(5)));
int32_t AST_STRING_LIT = ((int32_t)(INT64_C(6)));
int32_t AST_ARRAY_LIT = ((int32_t)(INT64_C(7)));
int32_t AST_SUBSCRIPT = ((int32_t)(INT64_C(8)));
int32_t AST_STRUCT_LIT = ((int32_t)(INT64_C(9)));
int32_t AST_CHAR_LIT = ((int32_t)(INT64_C(10)));
int32_t AST_STRUCT_DEF = ((int32_t)(INT64_C(11)));
int32_t AST_UNION_DEF = ((int32_t)(INT64_C(12)));
int32_t AST_STRUCT_FIELD = ((int32_t)(INT64_C(13)));
int32_t AST_DOT_ACCESS = ((int32_t)(INT64_C(14)));
int32_t AST_BINARY_OP = ((int32_t)(INT64_C(15)));
int32_t AST_UNARY_NOT = ((int32_t)(INT64_C(16)));
int32_t AST_UNARY_NEG = ((int32_t)(INT64_C(17)));
int32_t AST_NEW = ((int32_t)(INT64_C(18)));
int32_t AST_PRUNE = ((int32_t)(INT64_C(19)));
int32_t AST_SIZEOF = ((int32_t)(INT64_C(20)));
int32_t AST_DEREF_ASS = ((int32_t)(INT64_C(21)));
int32_t AST_DEREF = ((int32_t)(INT64_C(22)));
int32_t AST_GET_ADDR = ((int32_t)(INT64_C(23)));
int32_t AST_IMPORT = ((int32_t)(INT64_C(24)));
int32_t AST_PROP = ((int32_t)(INT64_C(25)));
int32_t AST_FORWARD = ((int32_t)(INT64_C(26)));
int32_t AST_ALIAS_CALL = ((int32_t)(INT64_C(27)));
int32_t AST_VAR_DECL = ((int32_t)(INT64_C(28)));
int32_t AST_VAR_ASS = ((int32_t)(INT64_C(29)));
int32_t AST_VAR_REF = ((int32_t)(INT64_C(30)));
int32_t AST_FUNC_DEF = ((int32_t)(INT64_C(31)));
int32_t AST_FUNC_CALL = ((int32_t)(INT64_C(32)));
int32_t AST_WHILE = ((int32_t)(INT64_C(33)));
int32_t AST_FOR = ((int32_t)(INT64_C(34)));
int32_t AST_IF = ((int32_t)(INT64_C(35)));
int32_t AST_PARAM = ((int32_t)(INT64_C(36)));
int32_t AST_PRINT = ((int32_t)(INT64_C(37)));
int32_t AST_TYPE_ALIAS = ((int32_t)(INT64_C(38)));
int32_t AST_TYPE_TEST = ((int32_t)(INT64_C(39)));
int32_t TYPE_TEST_UNKNOWN = ((int32_t)(INT64_C(0)));
int32_t TYPE_TEST_STATIC_TRUE = ((int32_t)(INT64_C(1)));
int32_t TYPE_TEST_NONNULL = ((int32_t)(INT64_C(2)));
int32_t TYPE_TEST_UNION_TAG = ((int32_t)(INT64_C(3)));
int32_t CAST_LOWER_NONE = ((int32_t)(INT64_C(0)));
int32_t CAST_LOWER_UNION_EXTRACT = ((int32_t)(INT64_C(1)));
int32_t CAST_LOWER_UNION_PACK = ((int32_t)(INT64_C(2)));
int32_t CAST_LOWER_INTEGER = ((int32_t)(INT64_C(3)));
int32_t BINARY_NULL_COMPARE_NONE = ((int32_t)(INT64_C(0)));
int32_t BINARY_NULL_COMPARE_UNION_TAG = ((int32_t)(INT64_C(1)));
int32_t FIELD_FALSE = ((int32_t)(INT64_C(0)));
int32_t FIELD_TRUE = ((int32_t)(INT64_C(1)));
int32_t STRING_LOWER_STRING = ((int32_t)(INT64_C(0)));
int32_t STRING_LOWER_CSTR = ((int32_t)(INT64_C(1)));
typedef struct AST AST;


typedef struct TypeAtom {
int32_t base;
int32_t pointer_depth;
int32_t array_size;
AST* arr_size_expr;
int32_t name_start;
int32_t name_length;
char* name_src;
int is_nullable;
} TypeAtom;


typedef struct TypeInfo {
int32_t base;
int32_t pointer_depth;
int32_t array_size;
AST* arr_size_expr;
int32_t name_start;
int32_t name_length;
char* name_src;
int is_nullable;
int is_union;
TypeAtom union_members[8];
int32_t union_count;
} TypeInfo;


void mod_src_ast_flo_type_atom_copy(TypeAtom* dst, TypeAtom* source) {
dst->base = source->base;
dst->pointer_depth = source->pointer_depth;
dst->array_size = source->array_size;
dst->arr_size_expr = source->arr_size_expr;
dst->name_start = source->name_start;
dst->name_length = source->name_length;
dst->name_src = source->name_src;
dst->is_nullable = source->is_nullable;
}


void mod_src_ast_flo_type_info_copy(TypeInfo* dst, TypeInfo* source) {
dst->base = source->base;
dst->pointer_depth = source->pointer_depth;
dst->array_size = source->array_size;
dst->arr_size_expr = source->arr_size_expr;
dst->name_start = source->name_start;
dst->name_length = source->name_length;
dst->name_src = source->name_src;
dst->is_nullable = source->is_nullable;
dst->is_union = source->is_union;
dst->union_count = source->union_count;
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < source->union_count)) {
mod_src_ast_flo_type_atom_copy(&(dst->union_members[i]), &(source->union_members[i]));
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
}


void mod_src_ast_flo_type_atom_from_info(TypeAtom* dst, TypeInfo* source) {
dst->base = source->base;
dst->pointer_depth = source->pointer_depth;
dst->array_size = source->array_size;
dst->arr_size_expr = source->arr_size_expr;
dst->name_start = source->name_start;
dst->name_length = source->name_length;
dst->name_src = source->name_src;
dst->is_nullable = source->is_nullable;
}


void mod_src_ast_flo_type_info_from_atom(TypeInfo* dst, TypeAtom* source) {
dst->base = source->base;
dst->pointer_depth = source->pointer_depth;
dst->array_size = source->array_size;
dst->arr_size_expr = source->arr_size_expr;
dst->name_start = source->name_start;
dst->name_length = source->name_length;
dst->name_src = source->name_src;
dst->is_nullable = source->is_nullable;
dst->is_union = 0;
dst->union_count = ((int32_t)(INT64_C(0)));
}


typedef struct type_alias {
int32_t name_start;
int32_t name_length;
TypeInfo target;
} type_alias;


typedef struct cast {
AST* value;
TypeInfo typeInfo;
TypeInfo value_type;
int32_t lower_kind;
int32_t union_member_index;
} cast;


typedef struct type_test {
AST* value;
TypeInfo typeInfo;
TypeInfo value_type;
int32_t lower_kind;
int32_t union_member_index;
} type_test;


typedef struct integer_lit {
int32_t start;
int32_t length;
int32_t resolved_base;
} integer_lit;


typedef struct float_lit {
int32_t start;
int32_t length;
} float_lit;


typedef struct bool_lit {
int32_t value;
} bool_lit;


typedef struct char_lit {
int32_t start;
int32_t length;
} char_lit;


typedef struct strng {
int32_t str_start;
int32_t str_length;
int32_t lower_kind;
} strng;


typedef struct array {
AST* elements;
int32_t arr_length;
} array;


typedef struct subscript {
AST* array;
AST* index;
AST* value;
int32_t is_string;
} subscript;


typedef struct unary {
AST* operand;
int32_t integer_base;
} unary;


typedef struct new_alloc {
TypeInfo typeInfo;
} new_alloc;


typedef struct prune_free {
AST* ptr;
} prune_free;


typedef struct size_of {
TypeInfo typeInfo;
TypeInfo resolved_type;
int is_object;
int is_constant;
int registered;
AST* next_sizeof;
} size_of;


typedef struct deref_ass {
int32_t name_start;
int32_t name_length;
AST* value;
} deref_ass;


typedef struct deref {
AST* operand;
} deref;


typedef struct get_addr {
AST* operand;
} get_addr;


typedef struct prnt {
AST* value;
TypeInfo value_type;
} prnt;


typedef struct imprt {
int32_t path_start;
int32_t path_length;
int32_t alias_start;
int32_t alias_length;
int32_t is_system;
int32_t has_alias;
} imprt;


typedef struct prp {
AST* decl;
} prp;


typedef struct forwrd {
int32_t name_start;
int32_t name_length;
int32_t is_func;
TypeInfo return_type;
AST* params;
} forwrd;


typedef struct alias_call {
int32_t alias_start;
int32_t alias_length;
int32_t func_start;
int32_t func_length;
AST* args;
int32_t arg_union_members[64];
TypeInfo arg_union_types[64];
} alias_call;


typedef struct struct_def {
int32_t name_start;
int32_t name_length;
AST* fields;
} struct_def;


typedef struct union_def {
int32_t name_start;
int32_t name_length;
AST* fields;
} union_def;


typedef struct struct_field {
int32_t name_start;
int32_t name_length;
TypeInfo typeInfo;
int32_t is_hidden;
int32_t is_frozen;
int32_t is_readonly;
} struct_field;


typedef struct struct_lit {
AST* elements;
TypeInfo resolved_type;
int is_typed;
} struct_lit;
int32_t ACCESS_UNKNOWN = ((int32_t)(INT64_C(0)));
int32_t ACCESS_DOT = ((int32_t)(INT64_C(1)));
int32_t ACCESS_ARROW = ((int32_t)(INT64_C(2)));


typedef struct dot_access {
AST* object;
int32_t field_start;
int32_t field_length;
AST* value;
int32_t access_kind;
TypeInfo resolved_type;
int32_t union_member_index;
int32_t is_hidden;
int32_t is_frozen;
int32_t is_readonly;
char* owner_src;
} dot_access;


typedef struct binary {
AST* left;
AST* right;
int32_t op;
int32_t integer_base;
int32_t is_string_compare;
int32_t null_compare_kind;
int32_t null_union_member_index;
} binary;


typedef struct var_decl {
int32_t name_start;
int32_t name_length;
TypeInfo typeInfo;
AST* value;
int32_t union_member_index;
int32_t semantic_type_id;
} var_decl;


typedef struct var_ass {
int32_t name_start;
int32_t name_length;
AST* value;
int32_t union_member_index;
TypeInfo resolved_type;
} var_ass;


typedef struct var_ref {
int32_t name_start;
int32_t name_length;
} var_ref;


typedef struct func_def {
int32_t name_start;
int32_t name_length;
AST* params;
AST* body;
TypeInfo return_type;
} func_def;


typedef struct func_params {
int32_t name_start;
int32_t name_length;
TypeInfo typeInfo;
} func_params;


typedef struct func_call {
int32_t name_start;
int32_t name_length;
AST* args;
int32_t arg_union_members[64];
TypeInfo arg_union_types[64];
} func_call;


typedef struct flow_ctrl {
Token* base;
AST* value;
int32_t union_member_index;
TypeInfo resolved_type;
} flow_ctrl;


typedef struct while_loop {
AST* condition;
AST* body;
} while_loop;


typedef struct for_loop {
int32_t var_start;
int32_t var_length;
AST* from;
AST* to;
int inclusive;
int32_t integer_base;
AST* body;
} for_loop;


typedef struct if_condition {
AST* condition;
AST* body;
AST* else_branch;
} if_condition;


typedef union NodeData {
type_test _type_test;
type_alias _type_alias;
cast _cast;
integer_lit _integer_lit;
float_lit _float_lit;
bool_lit _bool_lit;
char_lit _char_lit;
strng _string;
array _array;
subscript _subscript;
unary _unary;
new_alloc _new_alloc;
prune_free _prune_free;
size_of _size_of;
deref_ass _deref_ass;
deref _deref;
get_addr _get_addr;
prnt _print;
imprt _import;
prp _prop;
forwrd _forward;
alias_call _alias_call;
struct_def _struct_def;
union_def _union_def;
struct_field _struct_field;
struct_lit _struct_lit;
dot_access _dot_access;
binary _binary;
var_decl _var_decl;
var_ass _var_ass;
var_ref _var_ref;
func_def _func_def;
func_params _func_params;
func_call _func_call;
flow_ctrl _flow_ctrl;
while_loop _while_loop;
for_loop _for_loop;
if_condition _if_condition;
} NodeData;


typedef struct AST {
int32_t kind;
AST* next;
char* src;
char* filename;
int32_t start;
TypeInfo aggregate_union_type;
int32_t aggregate_union_member_index;
NodeData data;
} AST;


AST* mod_src_ast_flo_integer_literal_node(AST* expr) {
if ((expr == NULL)) {
return NULL;
}
if ((expr->kind == AST_LITERAL)) {
return expr;
}
if (((expr->kind == AST_UNARY_NEG)  &&  (expr->data._unary.operand != NULL))) {
if ((expr->data._unary.operand->kind == AST_LITERAL)) {
return expr->data._unary.operand;
}
}
return NULL;
}


int32_t mod_src_ast_flo_compare_decimal_magnitudes(char* left, int32_t left_length, char* right, int32_t right_length) {
while (((left_length > ((int32_t)(INT64_C(1))))  &&  (left[((int32_t)(INT64_C(0)))] == '0'))) {
left = (left + ((int32_t)(INT64_C(1))));
left_length = flower_sub_i32(left_length, ((int32_t)(INT64_C(1))));
}
while (((right_length > ((int32_t)(INT64_C(1))))  &&  (right[((int32_t)(INT64_C(0)))] == '0'))) {
right = (right + ((int32_t)(INT64_C(1))));
right_length = flower_sub_i32(right_length, ((int32_t)(INT64_C(1))));
}
if ((left_length < right_length)) {
return ((int32_t)(-INT64_C(1)));
}
else if ((left_length > right_length)) {
return ((int32_t)(INT64_C(1)));
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < left_length)) {
if ((left[i] < right[i])) {
return ((int32_t)(-INT64_C(1)));
}
else if ((left[i] > right[i])) {
return ((int32_t)(INT64_C(1)));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return ((int32_t)(INT64_C(0)));
}


int32_t mod_src_ast_flo_integer_type_width(int32_t base) {
if (((base == TOKEN_I8)  ||  (base == TOKEN_U8))) {
return ((int32_t)(INT64_C(8)));
}
else if (((base == TOKEN_I16)  ||  (base == TOKEN_U16))) {
return ((int32_t)(INT64_C(16)));
}
else if (((base == TOKEN_I32)  ||  (base == TOKEN_U32))) {
return ((int32_t)(INT64_C(32)));
}
else if (((base == TOKEN_I64)  ||  (base == TOKEN_U64))) {
return ((int32_t)(INT64_C(64)));
}
return ((int32_t)(INT64_C(0)));
}


int mod_src_ast_flo_integer_type_signed(int32_t base) {
return ((((base == TOKEN_I8)  ||  (base == TOKEN_I16))  ||  (base == TOKEN_I32))  ||  (base == TOKEN_I64));
}


char* mod_src_ast_flo_integer_type_name(int32_t base) {
if ((base == TOKEN_I8)) {
return "i8";
}
else if ((base == TOKEN_U8)) {
return "u8";
}
else if ((base == TOKEN_I16)) {
return "i16";
}
else if ((base == TOKEN_U16)) {
return "u16";
}
else if ((base == TOKEN_I32)) {
return "i32";
}
else if ((base == TOKEN_U32)) {
return "u32";
}
else if ((base == TOKEN_I64)) {
return "i64";
}
else if ((base == TOKEN_U64)) {
return "u64";
}
else if ((base == TOKEN_INT)) {
return "int (i32)";
}
return "non-integer";
}


int mod_src_ast_flo_is_integer_arithmetic_op(int32_t kind) {
return ((((kind == TOKEN_PLUS)  ||  (kind == TOKEN_MINUS))  ||  (kind == TOKEN_STAR))  ||  (kind == TOKEN_SLASH));
}


int mod_src_ast_flo_is_untyped_integer_expr(AST* expr) {
if ((expr == NULL)) {
return 0;
}
if ((expr->kind == AST_LITERAL)) {
return 1;
}
if ((expr->kind == AST_UNARY_NEG)) {
return mod_src_ast_flo_is_untyped_integer_expr(expr->data._unary.operand);
}
if (((expr->kind == AST_BINARY_OP)  &&  mod_src_ast_flo_is_integer_arithmetic_op(expr->data._binary.op))) {
return (mod_src_ast_flo_is_untyped_integer_expr(expr->data._binary.left)  &&  mod_src_ast_flo_is_untyped_integer_expr(expr->data._binary.right));
}
return 0;
}


void mod_src_ast_flo_prune_ast(AST* node) {
if ((node == NULL)) {
return;}
mod_src_ast_flo_prune_ast(node->next);
int32_t kind = node->kind;
if ((kind == AST_FLOW_CONTROL)) {
mod_src_ast_flo_prune_ast(node->data._flow_ctrl.value);
}
else if ((kind == AST_CAST)) {
mod_src_ast_flo_prune_ast(node->data._cast.value);
}
else if ((kind == AST_TYPE_TEST)) {
mod_src_ast_flo_prune_ast(node->data._type_test.value);
}
else if ((kind == AST_ARRAY_LIT)) {
mod_src_ast_flo_prune_ast(node->data._array.elements);
}
else if ((kind == AST_SUBSCRIPT)) {
mod_src_ast_flo_prune_ast(node->data._subscript.array);
mod_src_ast_flo_prune_ast(node->data._subscript.index);
mod_src_ast_flo_prune_ast(node->data._subscript.value);
}
else if ((kind == AST_STRUCT_LIT)) {
mod_src_ast_flo_prune_ast(node->data._struct_lit.elements);
}
else if ((kind == AST_STRUCT_DEF)) {
mod_src_ast_flo_prune_ast(node->data._struct_def.fields);
}
else if ((kind == AST_UNION_DEF)) {
mod_src_ast_flo_prune_ast(node->data._union_def.fields);
}
else if ((kind == AST_DOT_ACCESS)) {
mod_src_ast_flo_prune_ast(node->data._dot_access.object);
mod_src_ast_flo_prune_ast(node->data._dot_access.value);
}
else if ((kind == AST_BINARY_OP)) {
mod_src_ast_flo_prune_ast(node->data._binary.left);
mod_src_ast_flo_prune_ast(node->data._binary.right);
}
else if ((kind == AST_UNARY_NOT)) {
mod_src_ast_flo_prune_ast(node->data._unary.operand);
}
else if ((kind == AST_UNARY_NEG)) {
mod_src_ast_flo_prune_ast(node->data._unary.operand);
}
else if ((kind == AST_PRUNE)) {
mod_src_ast_flo_prune_ast(node->data._prune_free.ptr);
}
else if ((kind == AST_DEREF_ASS)) {
mod_src_ast_flo_prune_ast(node->data._deref_ass.value);
}
else if ((kind == AST_DEREF)) {
mod_src_ast_flo_prune_ast(node->data._deref.operand);
}
else if ((kind == AST_GET_ADDR)) {
mod_src_ast_flo_prune_ast(node->data._get_addr.operand);
}
else if ((kind == AST_PROP)) {
mod_src_ast_flo_prune_ast(node->data._prop.decl);
}
else if ((kind == AST_FORWARD)) {
mod_src_ast_flo_prune_ast(node->data._forward.params);
}
else if ((kind == AST_ALIAS_CALL)) {
mod_src_ast_flo_prune_ast(node->data._alias_call.args);
}
else if ((kind == AST_VAR_DECL)) {
mod_src_ast_flo_prune_ast(node->data._var_decl.value);
}
else if ((kind == AST_VAR_ASS)) {
mod_src_ast_flo_prune_ast(node->data._var_ass.value);
}
else if ((kind == AST_FUNC_DEF)) {
mod_src_ast_flo_prune_ast(node->data._func_def.params);
mod_src_ast_flo_prune_ast(node->data._func_def.body);
}
else if ((kind == AST_FUNC_CALL)) {
mod_src_ast_flo_prune_ast(node->data._func_call.args);
}
else if ((kind == AST_WHILE)) {
mod_src_ast_flo_prune_ast(node->data._while_loop.condition);
mod_src_ast_flo_prune_ast(node->data._while_loop.body);
}
else if ((kind == AST_FOR)) {
mod_src_ast_flo_prune_ast(node->data._for_loop.from);
mod_src_ast_flo_prune_ast(node->data._for_loop.to);
mod_src_ast_flo_prune_ast(node->data._for_loop.body);
}
else if ((kind == AST_IF)) {
mod_src_ast_flo_prune_ast(node->data._if_condition.condition);
mod_src_ast_flo_prune_ast(node->data._if_condition.body);
mod_src_ast_flo_prune_ast(node->data._if_condition.else_branch);
}
else if ((kind == AST_PRINT)) {
mod_src_ast_flo_prune_ast(node->data._print.value);
}
if ((kind == AST_CAST)) {
mod_src_ast_flo_prune_ast(node->data._cast.typeInfo.arr_size_expr);
}
else if ((kind == AST_TYPE_TEST)) {
mod_src_ast_flo_prune_ast(node->data._type_test.typeInfo.arr_size_expr);
}
else if ((kind == AST_NEW)) {
mod_src_ast_flo_prune_ast(node->data._new_alloc.typeInfo.arr_size_expr);
}
else if ((kind == AST_SIZEOF)) {
mod_src_ast_flo_prune_ast(node->data._size_of.typeInfo.arr_size_expr);
}
else if ((kind == AST_STRUCT_FIELD)) {
mod_src_ast_flo_prune_ast(node->data._struct_field.typeInfo.arr_size_expr);
}
else if ((kind == AST_VAR_DECL)) {
mod_src_ast_flo_prune_ast(node->data._var_decl.typeInfo.arr_size_expr);
}
else if ((kind == AST_PARAM)) {
mod_src_ast_flo_prune_ast(node->data._func_params.typeInfo.arr_size_expr);
}
free(node);
}


typedef struct Parser {
TokenStream* ts;
char* src;
int32_t pos;
int32_t alias_start[32];
int32_t alias_lengths[32];
int32_t alias_count;
char* filename;
int32_t error_count;
} Parser;
Token* mod_src_parser_flo_parser_peek(Parser* ps);


AST* mod_src_parser_flo_make_node(Parser* ps, int32_t kind) {
AST* node = calloc(((int32_t)(INT64_C(1))), ((uint64_t)sizeof(AST)));
node->kind = kind;
node->src = ps->src;
node->start = mod_src_parser_flo_parser_peek(ps)->start;
node->filename = ps->filename;
return node;
}


void mod_src_parser_flo_init_parser(Parser* ps, TokenStream* ts, char* src, char* filename) {
ps->ts = ts;
ps->src = src;
ps->pos = ((int32_t)(INT64_C(0)));
ps->alias_count = ((int32_t)(INT64_C(0)));
ps->filename = filename;
ps->error_count = ((int32_t)(INT64_C(0)));
}
void mod_src_parser_flo_parser_error(Parser* ps, char* message);
void mod_src_parser_flo_parser_sync_until(Parser* ps, int32_t stop_a, int32_t stop_b);
AST* mod_src_parser_flo_parse_type_alias(Parser* ps);
AST* mod_src_parser_flo_parse_var_decl(Parser* ps);
AST* mod_src_parser_flo_parse_var_ass(Parser* ps);
AST* mod_src_parser_flo_parse_subscript_ass(Parser* ps);
AST* mod_src_parser_flo_parse_return(Parser* ps);
AST* mod_src_parser_flo_parse_continue(Parser* ps);
AST* mod_src_parser_flo_parse_break(Parser* ps);
AST* mod_src_parser_flo_parse_while(Parser* ps);
AST* mod_src_parser_flo_parse_if(Parser* ps, int32_t is_elf_if);
AST* mod_src_parser_flo_parse_for(Parser* ps);
AST* mod_src_parser_flo_parse_expr(Parser* ps, int32_t min_prec);
AST* mod_src_parser_flo_parse_statement(Parser* ps);
AST* mod_src_parser_flo_parse_primary(Parser* ps);
AST* mod_src_parser_flo_parse_func_def(Parser* ps);
AST* mod_src_parser_flo_parse_func_call(Parser* ps);
AST* mod_src_parser_flo_parse_alias_call(Parser* ps);
AST* mod_src_parser_flo_parse_param(Parser* ps);
AST* mod_src_parser_flo_parse_struct(Parser* ps);
AST* mod_src_parser_flo_parse_dot_ass(Parser* ps);
AST* mod_src_parser_flo_parse_forward(Parser* ps);
AST* mod_src_parser_flo_parse_import(Parser* ps);
int32_t mod_src_parser_flo_is_field_flag(int32_t kind);
void mod_src_parser_flo_parse_field_flags(Parser* ps, AST* field);


Token* mod_src_parser_flo_parser_peek(Parser* ps) {
return mod_src_lexer_flo_peek(ps->ts, ps->pos);
}


Token* mod_src_parser_flo_parser_advance(Parser* ps) {
Token* token = mod_src_parser_flo_parser_peek(ps);
if ((token->kind != TOKEN_EOF)) {
ps->pos = flower_add_i32(ps->pos, ((int32_t)(INT64_C(1))));
}
return token;
}


void mod_src_parser_flo_parser_skip_newline(Parser* ps) {
while (((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_NEWLINE)  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_SEMI))) {
mod_src_parser_flo_parser_advance(ps);
}
}


int32_t mod_src_parser_flo_parser_expect(Parser* ps, int32_t kind) {
Token* curr_tok = mod_src_parser_flo_parser_peek(ps);
if ((curr_tok->kind != kind)) {
char message[128];
snprintf(message, ((uint64_t)sizeof(message)), "Expected token: %s but got %s", mod_src_lexer_flo_token_kind_name(kind), mod_src_lexer_flo_token_kind_name(curr_tok->kind));
mod_src_parser_flo_parser_error(ps, message);
mod_src_parser_flo_parser_advance(ps);
return ((int32_t)(INT64_C(0)));
}
mod_src_parser_flo_parser_advance(ps);
return ((int32_t)(INT64_C(1)));
}


void mod_src_parser_flo_clear_parsed_type(TypeInfo* typeInfo, char* src) {
typeInfo->base = TOKEN_VOID;
typeInfo->pointer_depth = ((int32_t)(INT64_C(0)));
typeInfo->array_size = ((int32_t)(INT64_C(0)));
typeInfo->arr_size_expr = NULL;
typeInfo->name_start = ((int32_t)(INT64_C(0)));
typeInfo->name_length = ((int32_t)(INT64_C(0)));
typeInfo->name_src = src;
typeInfo->is_nullable = 0;
typeInfo->is_union = 0;
typeInfo->union_count = ((int32_t)(INT64_C(0)));
}


void mod_src_parser_flo_copy_parsed_type(TypeInfo* dst, TypeInfo* src_type) {
mod_src_ast_flo_type_info_copy(dst, src_type);
}


void mod_src_parser_flo_copy_type_member(TypeAtom* dst, TypeInfo* src_type) {
mod_src_ast_flo_type_atom_from_info(dst, src_type);
}


int mod_src_parser_flo_parse_type_atom(Parser* ps, TypeInfo* typeInfo) {
mod_src_parser_flo_clear_parsed_type(typeInfo, ps->src);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_QUESTION)) {
typeInfo->is_nullable = 1;
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file while parsing nullable type");
return 0;
}
}
while ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_AT)) {
typeInfo->pointer_depth = flower_add_i32(typeInfo->pointer_depth, ((int32_t)(INT64_C(1))));
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in type");
return 0;
}
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file while parsing type");
return 0;
}
Token* base = mod_src_parser_flo_parser_advance(ps);
if ((base->kind == TOKEN_NULL)) {
typeInfo->base = TOKEN_VOID;
typeInfo->pointer_depth = flower_add_i32(typeInfo->pointer_depth, ((int32_t)(INT64_C(1))));
typeInfo->name_start = ((int32_t)(INT64_C(0)));
typeInfo->name_length = ((int32_t)(INT64_C(0)));
typeInfo->name_src = NULL;
}
else {
typeInfo->base = base->kind;
if ((base->kind == TOKEN_INT)) {
typeInfo->base = TOKEN_I32;
}
if ((base->kind == TOKEN_IDENTIFIER)) {
typeInfo->name_start = base->start;
typeInfo->name_length = base->length;
}
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_LBRACK)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in array type");
return 0;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_RBRACK)) {
typeInfo->array_size = ((int32_t)(-INT64_C(1)));
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_NUMBER)) {
Token* length_token = mod_src_parser_flo_parser_peek(ps);
char* digits = (ps->src + length_token->start);
if ((mod_src_ast_flo_compare_decimal_magnitudes(digits, length_token->length, "0", ((int32_t)(INT64_C(1)))) == ((int32_t)(INT64_C(0))))) {
mod_src_parser_flo_parser_error(ps, "array length must be greater than zero");
return 0;
}
if ((mod_src_ast_flo_compare_decimal_magnitudes(digits, length_token->length, "2147483647", ((int32_t)(INT64_C(10)))) > ((int32_t)(INT64_C(0))))) {
mod_src_parser_flo_parser_error(ps, "array length exceeds compiler limit of 2147483647 elements");
return 0;
}
int32_t length_value = ((int32_t)(INT64_C(0)));
int32_t digit_index = ((int32_t)(INT64_C(0)));
while ((digit_index < length_token->length)) {
int32_t digit_value = flower_sub_i32((int32_t)(digits[digit_index]), (int32_t)('0'));
length_value = flower_add_i32(flower_mul_i32(length_value, ((int32_t)(INT64_C(10)))), digit_value);
digit_index = flower_add_i32(digit_index, ((int32_t)(INT64_C(1))));
}
typeInfo->array_size = length_value;
mod_src_parser_flo_parser_advance(ps);
}
else {
typeInfo->arr_size_expr = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
}
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_RBRACK))) {
return 0;
}
}
return 1;
}


TypeInfo* mod_src_parser_flo_parse_type(Parser* ps) {
TypeInfo* typeInfo = malloc(sizeof(TypeInfo));
mod_src_parser_flo_clear_parsed_type(typeInfo, ps->src);
TypeInfo* first = malloc(sizeof(TypeInfo));
if (!(mod_src_parser_flo_parse_type_atom(ps, first))) {
mod_src_parser_flo_copy_parsed_type(typeInfo, first);
free(first);
return typeInfo;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_PIPE)) {
mod_src_parser_flo_copy_parsed_type(typeInfo, first);
free(first);
return typeInfo;
}
mod_src_parser_flo_clear_parsed_type(typeInfo, ps->src);
typeInfo->is_union = 1;
mod_src_parser_flo_copy_type_member((typeInfo->union_members + ((int32_t)(INT64_C(0)))), first);
typeInfo->union_count = ((int32_t)(INT64_C(1)));
free(first);
while ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_PIPE)) {
mod_src_parser_flo_parser_advance(ps);
if ((typeInfo->union_count >= ((int32_t)(INT64_C(8))))) {
mod_src_parser_flo_parser_error(ps, "Semantic union supports at most 8 members");
TypeInfo* scratch = malloc(sizeof(TypeInfo));
mod_src_parser_flo_parse_type_atom(ps, scratch);
free(scratch);
continue;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in semantic union");
return typeInfo;
}
TypeInfo* member = malloc(sizeof(TypeInfo));
if (!(mod_src_parser_flo_parse_type_atom(ps, member))) {
free(member);
return typeInfo;
}
mod_src_parser_flo_copy_type_member((typeInfo->union_members + typeInfo->union_count), member);
typeInfo->union_count = flower_add_i32(typeInfo->union_count, ((int32_t)(INT64_C(1))));
free(member);
}
return typeInfo;
}


int32_t mod_src_parser_flo_get_precedence(int32_t kind) {
if (((kind == TOKEN_STAR)  ||  (kind == TOKEN_SLASH))) {
return ((int32_t)(INT64_C(5)));
}
else if (((kind == TOKEN_PLUS)  ||  (kind == TOKEN_MINUS))) {
return ((int32_t)(INT64_C(4)));
}
else if ((((((((kind == TOKEN_GT)  ||  (kind == TOKEN_LT))  ||  (kind == TOKEN_NEQ))  ||  (kind == TOKEN_LEQ))  ||  (kind == TOKEN_GEQ))  ||  (kind == TOKEN_COMP))  ||  (kind == TOKEN_IS))) {
return ((int32_t)(INT64_C(3)));
}
else if ((kind == TOKEN_AND)) {
return ((int32_t)(INT64_C(2)));
}
else if ((kind == TOKEN_OR)) {
return ((int32_t)(INT64_C(1)));
}
else {
return ((int32_t)(INT64_C(0)));
}
}


int32_t mod_src_parser_flo_token_stream_contains(TokenStream* ts, int32_t kind) {
{
const int32_t __flower_range_3_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_3_to = ts->count;
const int __flower_range_3_descending = __flower_range_3_from > __flower_range_3_to;
int __flower_range_3_active = 1;
for (int32_t i = __flower_range_3_from;
  __flower_range_3_active && (__flower_range_3_descending ? i > __flower_range_3_to : i < __flower_range_3_to);
  __flower_range_3_active = (i != __flower_range_3_to),
  i = __flower_range_3_active ? (__flower_range_3_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
Token* t = (ts->data + i);
if ((t->kind == kind)) {
return ((int32_t)(INT64_C(1)));
}
}
}
return ((int32_t)(INT64_C(0)));
}


int32_t mod_src_parser_flo_is_alias(Parser* ps, Token* tok) {
{
const int32_t __flower_range_4_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_4_to = ps->alias_count;
const int __flower_range_4_descending = __flower_range_4_from > __flower_range_4_to;
int __flower_range_4_active = 1;
for (int32_t i = __flower_range_4_from;
  __flower_range_4_active && (__flower_range_4_descending ? i > __flower_range_4_to : i < __flower_range_4_to);
  __flower_range_4_active = (i != __flower_range_4_to),
  i = __flower_range_4_active ? (__flower_range_4_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
if (((ps->alias_lengths[i] == tok->length)  &&  mod_src_stdlib_cstr_flo_eq_n((ps->src + ps->alias_start[i]), (ps->src + tok->start), tok->length))) {
return ((int32_t)(INT64_C(1)));
}
}
}
return ((int32_t)(INT64_C(0)));
}


void mod_src_parser_flo_parser_error(Parser* ps, char* message) {
Token* token = mod_src_parser_flo_parser_peek(ps);
int32_t line = mod_src_token_flo_get_line(ps->src, token->start);
int32_t col = mod_src_token_flo_get_col(ps->src, token->start);
printf("%s%s:%d:%d: error:%s %s\n", RED, ps->filename, line, col, RESET, message);
ps->error_count = flower_add_i32(ps->error_count, ((int32_t)(INT64_C(1))));
}


void mod_src_parser_flo_parser_sync_until(Parser* ps, int32_t stop_a, int32_t stop_b) {
while (((((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_EOF)  &&  (mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_NEWLINE))  &&  (mod_src_parser_flo_parser_peek(ps)->kind != stop_a))  &&  (mod_src_parser_flo_parser_peek(ps)->kind != stop_b))) {
mod_src_parser_flo_parser_advance(ps);
}
}


int32_t mod_src_parser_flo_is_field_flag(int32_t kind) {
if ((((kind == TOKEN_HIDDEN)  ||  (kind == TOKEN_READONLY))  ||  (kind == TOKEN_FROZEN))) {
return ((int32_t)(INT64_C(1)));
}
return ((int32_t)(INT64_C(0)));
}


void mod_src_parser_flo_parse_field_flags(Parser* ps, AST* field) {
field->data._struct_field.is_hidden = ((int32_t)(INT64_C(0)));
field->data._struct_field.is_frozen = ((int32_t)(INT64_C(0)));
field->data._struct_field.is_readonly = ((int32_t)(INT64_C(0)));
while (mod_src_parser_flo_is_field_flag(mod_src_parser_flo_parser_peek(ps)->kind)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_HIDDEN)) {
field->data._struct_field.is_hidden = ((int32_t)(INT64_C(1)));
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_FROZEN)) {
field->data._struct_field.is_frozen = ((int32_t)(INT64_C(1)));
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_READONLY)) {
field->data._struct_field.is_readonly = ((int32_t)(INT64_C(1)));
}
mod_src_parser_flo_parser_advance(ps);
}
}


AST* mod_src_parser_flo_parse_type_alias(Parser* ps) {
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_TYPE))) {
return NULL;
}
AST* node = mod_src_parser_flo_make_node(ps, AST_TYPE_ALIAS);
Token* name = mod_src_parser_flo_parser_advance(ps);
if ((name->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected type alias name");
return node;
}
node->data._type_alias.name_start = name->start;
node->data._type_alias.name_length = name->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_ASSIGN))) {
return node;
}
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
node->data._type_alias.target = *(tmp);
free(tmp);
return node;
}


AST* mod_src_parser_flo_parse_var_decl(Parser* ps) {
AST* node = mod_src_parser_flo_make_node(ps, AST_VAR_DECL);
Token* tok = mod_src_parser_flo_parser_advance(ps);
if ((tok->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected variable name");
return node;
}
node->data._var_decl.name_start = tok->start;
node->data._var_decl.name_length = tok->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_COLON))) {
return node;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in variable declaration");
return node;
}
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
node->data._var_decl.typeInfo = *(tmp);
free(tmp);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_ASSIGN)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in variable initializer");
return node;
}
node->data._var_decl.value = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
}
return node;
}


AST* mod_src_parser_flo_parse_var_ass(Parser* ps) {
AST* node = mod_src_parser_flo_make_node(ps, AST_VAR_ASS);
Token* tok = mod_src_parser_flo_parser_advance(ps);
if ((tok->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected variable name");
return node;
}
node->data._var_ass.name_start = tok->start;
node->data._var_ass.name_length = tok->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_ASSIGN))) {
return node;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in variable assignment");
return node;
}
node->data._var_ass.value = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
return node;
}


AST* mod_src_parser_flo_parse_subscript_ass(Parser* ps) {
Token* name = mod_src_parser_flo_parser_advance(ps);
AST* arr_ref = mod_src_parser_flo_make_node(ps, AST_VAR_REF);
arr_ref->data._var_ref.name_start = name->start;
arr_ref->data._var_ref.name_length = name->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_LBRACK))) {
return arr_ref;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in subscript expression");
return arr_ref;
}
AST* idx = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_RBRACK))) {
return arr_ref;
}
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_ASSIGN))) {
return arr_ref;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in subscript expression");
return arr_ref;
}
AST* val = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
AST* sub = mod_src_parser_flo_make_node(ps, AST_SUBSCRIPT);
sub->data._subscript.array = arr_ref;
sub->data._subscript.index = idx;
sub->data._subscript.value = val;
return sub;
}


AST* mod_src_parser_flo_parse_return(Parser* ps) {
AST* node = mod_src_parser_flo_make_node(ps, AST_FLOW_CONTROL);
node->data._flow_ctrl.base = mod_src_parser_flo_parser_peek(ps);
mod_src_parser_flo_parser_advance(ps);
if (((((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_NEWLINE)  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_SEMI))  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF))  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_END))) {
node->data._flow_ctrl.value = NULL;
return node;
}
node->data._flow_ctrl.value = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
return node;
}


AST* mod_src_parser_flo_parse_continue(Parser* ps) {
AST* node = mod_src_parser_flo_make_node(ps, AST_FLOW_CONTROL);
node->data._flow_ctrl.value = NULL;
node->data._flow_ctrl.base = mod_src_parser_flo_parser_peek(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after continue");
}
mod_src_parser_flo_parser_advance(ps);
return node;
}


AST* mod_src_parser_flo_parse_break(Parser* ps) {
AST* node = mod_src_parser_flo_make_node(ps, AST_FLOW_CONTROL);
node->data._flow_ctrl.value = NULL;
node->data._flow_ctrl.base = mod_src_parser_flo_parser_peek(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after break");
}
mod_src_parser_flo_parser_advance(ps);
return node;
}


AST* mod_src_parser_flo_parse_while(Parser* ps) {
AST* node = mod_src_parser_flo_make_node(ps, AST_WHILE);
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_WHILE))) {
return node;
}
node->data._while_loop.condition = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_COLON))) {
return node;
}
AST* body_head = NULL;
AST* body_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_END)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in if statement body");
return node;
}
mod_src_parser_flo_parser_skip_newline(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_END)) {
break;
}
AST* statement = mod_src_parser_flo_parse_statement(ps);
if (((statement == NULL)  ||  (ps->error_count > ((int32_t)(INT64_C(0)))))) {
if ((ps->error_count == ((int32_t)(INT64_C(0))))) {
mod_src_parser_flo_parser_error(ps, "Expected statement");
}
return node;
}
if ((body_head == NULL)) {
body_head = statement;
}
else {
body_tail->next = statement;
}
body_tail = statement;
}
mod_src_parser_flo_parser_expect(ps, TOKEN_END);
node->data._while_loop.body = body_head;
return node;
}


AST* mod_src_parser_flo_parse_if(Parser* ps, int32_t is_elf_if) {
AST* node = mod_src_parser_flo_make_node(ps, AST_IF);
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_IF))) {
return node;
}
node->data._if_condition.condition = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_COLON))) {
return node;
}
AST* body_head = NULL;
AST* body_tail = NULL;
while (((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_END)  &&  (mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_ELSE))) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in if statement body");
return node;
}
mod_src_parser_flo_parser_skip_newline(ps);
if (((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_END)  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_ELSE))) {
break;
}
AST* statement = mod_src_parser_flo_parse_statement(ps);
if (((statement == NULL)  ||  (ps->error_count > ((int32_t)(INT64_C(0)))))) {
if ((ps->error_count == ((int32_t)(INT64_C(0))))) {
mod_src_parser_flo_parser_error(ps, "Expected statement");
}
return node;
}
if ((body_head == NULL)) {
body_head = statement;
}
else {
body_tail->next = statement;
}
body_tail = statement;
}
node->data._if_condition.body = body_head;
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_ELSE)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_IF)) {
node->data._if_condition.else_branch = mod_src_parser_flo_parse_if(ps, ((int32_t)(INT64_C(1))));
}
else {
AST* else_node = mod_src_parser_flo_make_node(ps, AST_IF);
else_node->data._if_condition.condition = NULL;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_COLON))) {
return node;
}
AST* else_body_head = NULL;
AST* else_body_tail = NULL;
while (((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_END)  &&  (mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_ELSE))) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in if statement body");
return node;
}
mod_src_parser_flo_parser_skip_newline(ps);
if (((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_END)  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_ELSE))) {
break;
}
AST* statement = mod_src_parser_flo_parse_statement(ps);
if (((statement == NULL)  ||  (ps->error_count > ((int32_t)(INT64_C(0)))))) {
if ((ps->error_count == ((int32_t)(INT64_C(0))))) {
mod_src_parser_flo_parser_error(ps, "Expected statement");
}
return node;
}
if ((else_body_head == NULL)) {
else_body_head = statement;
}
else {
else_body_tail->next = statement;
}
else_body_tail = statement;
}
else_node->data._if_condition.body = else_body_head;
node->data._if_condition.else_branch = else_node;
}
}
if (!(is_elf_if)) {
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_END))) {
return node;
}
}
return node;
}


AST* mod_src_parser_flo_parse_for(Parser* ps) {
AST* node = mod_src_parser_flo_make_node(ps, AST_FOR);
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_FOR))) {
return node;
}
Token* var = mod_src_parser_flo_parser_advance(ps);
if ((var->kind != TOKEN_IDENTIFIER)) {
char message[128];
snprintf(message, ((uint64_t)sizeof(message)), "Expected loop variable after for, got %s\n", mod_src_lexer_flo_token_kind_name(var->kind));
mod_src_parser_flo_parser_error(ps, message);
return node;
}
node->data._for_loop.var_start = var->start;
node->data._for_loop.var_length = var->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_IN))) {
return node;
}
AST* from = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
node->data._for_loop.from = from;
Token* op_range = mod_src_parser_flo_parser_advance(ps);
if (((op_range->kind != TOKEN_DOTDOT)  &&  (op_range->kind != TOKEN_DOTDOTEQ))) {
char message[128];
snprintf(message, ((uint64_t)sizeof(message)), "Expected range operator `..` OR `..=`, got %s\n", mod_src_lexer_flo_token_kind_name(op_range->kind));
mod_src_parser_flo_parser_error(ps, message);
return node;
}
node->data._for_loop.inclusive = (op_range->kind == TOKEN_DOTDOTEQ);
AST* to = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
node->data._for_loop.to = to;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_COLON))) {
return node;
}
AST* body_head = NULL;
AST* body_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_END)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in for loop body");
return node;
}
mod_src_parser_flo_parser_skip_newline(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_END)) {
break;
}
AST* statement = mod_src_parser_flo_parse_statement(ps);
if (((statement == NULL)  ||  (ps->error_count > ((int32_t)(INT64_C(0)))))) {
if ((ps->error_count == ((int32_t)(INT64_C(0))))) {
mod_src_parser_flo_parser_error(ps, "Expected statement");
}
return node;
}
if ((body_head == NULL)) {
body_head = statement;
}
else {
body_tail->next = statement;
}
body_tail = statement;
}
mod_src_parser_flo_parser_expect(ps, TOKEN_END);
node->data._for_loop.body = body_head;
return node;
}


AST* mod_src_parser_flo_parse_expr(Parser* ps, int32_t min_prec) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in expression");
return NULL;
}
AST* left = mod_src_parser_flo_parse_primary(ps);
if ((left == NULL)) {
return NULL;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_AS)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in cast expression");
return NULL;
}
AST* cast = mod_src_parser_flo_make_node(ps, AST_CAST);
cast->data._cast.value = left;
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
cast->data._cast.typeInfo = *(tmp);
free(tmp);
left = cast;
}
while ((mod_src_parser_flo_get_precedence(mod_src_parser_flo_parser_peek(ps)->kind) > min_prec)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
break;
}
Token* op = mod_src_parser_flo_parser_advance(ps);
if ((op->kind == TOKEN_IS)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after `is`");
return left;
}
AST* test = mod_src_parser_flo_make_node(ps, AST_TYPE_TEST);
test->data._type_test.value = left;
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
test->data._type_test.typeInfo = *(tmp);
free(tmp);
left = test;
continue;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after binary operator");
return left;
}
AST* right = mod_src_parser_flo_parse_expr(ps, mod_src_parser_flo_get_precedence(op->kind));
if ((right == NULL)) {
return left;
}
AST* bin = mod_src_parser_flo_make_node(ps, AST_BINARY_OP);
bin->data._binary.left = left;
bin->data._binary.right = right;
bin->data._binary.op = op->kind;
bin->data._binary.is_string_compare = ((int32_t)(INT64_C(0)));
bin->data._binary.null_compare_kind = BINARY_NULL_COMPARE_NONE;
bin->data._binary.null_union_member_index = ((int32_t)(INT64_C(0)));
left = bin;
}
return left;
}


AST* mod_src_parser_flo_parse_statement(Parser* ps) {
mod_src_parser_flo_parser_skip_newline(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file while parsing statement");
return NULL;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_IDENTIFIER)) {
if ((mod_src_lexer_flo_peek(ps->ts, flower_add_i32(ps->pos, ((int32_t)(INT64_C(1)))))->kind == TOKEN_COLON)) {
return mod_src_parser_flo_parse_var_decl(ps);
}
else if ((mod_src_lexer_flo_peek(ps->ts, flower_add_i32(ps->pos, ((int32_t)(INT64_C(1)))))->kind == TOKEN_ASSIGN)) {
return mod_src_parser_flo_parse_var_ass(ps);
}
else if ((mod_src_lexer_flo_peek(ps->ts, flower_add_i32(ps->pos, ((int32_t)(INT64_C(1)))))->kind == TOKEN_LPAREN)) {
return mod_src_parser_flo_parse_func_call(ps);
}
else if ((mod_src_lexer_flo_peek(ps->ts, flower_add_i32(ps->pos, ((int32_t)(INT64_C(1)))))->kind == TOKEN_LBRACK)) {
return mod_src_parser_flo_parse_dot_ass(ps);
}
else if ((mod_src_lexer_flo_peek(ps->ts, flower_add_i32(ps->pos, ((int32_t)(INT64_C(1)))))->kind == TOKEN_DOT)) {
if (mod_src_parser_flo_is_alias(ps, mod_src_parser_flo_parser_peek(ps))) {
return mod_src_parser_flo_parse_alias_call(ps);
}
else {
return mod_src_parser_flo_parse_dot_ass(ps);
}
}
else {
char message[128];
snprintf(message, ((uint64_t)sizeof(message)), "Unexpected token while parsing statement after identifier: %s", mod_src_lexer_flo_token_kind_name(mod_src_lexer_flo_peek(ps->ts, flower_add_i32(ps->pos, ((int32_t)(INT64_C(1)))))->kind));
mod_src_parser_flo_parser_error(ps, message);
return NULL;
}
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_WHILE)) {
return mod_src_parser_flo_parse_while(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_RETURN)) {
return mod_src_parser_flo_parse_return(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_BREAK)) {
return mod_src_parser_flo_parse_break(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_CONTINUE)) {
return mod_src_parser_flo_parse_continue(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_IF)) {
return mod_src_parser_flo_parse_if(ps, ((int32_t)(INT64_C(0))));
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_FOR)) {
return mod_src_parser_flo_parse_for(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_PRINT)) {
mod_src_parser_flo_parser_advance(ps);
AST* node = mod_src_parser_flo_make_node(ps, AST_PRINT);
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_LPAREN))) {
return node;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in print statement");
return node;
}
node->data._print.value = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
mod_src_parser_flo_parser_expect(ps, TOKEN_RPAREN);
return node;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_PRUNE)) {
mod_src_parser_flo_parser_advance(ps);
AST* node = mod_src_parser_flo_make_node(ps, AST_PRUNE);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in prune statement");
return node;
}
node->data._prune_free.ptr = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
return node;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_AT)) {
mod_src_parser_flo_parser_advance(ps);
AST* node = mod_src_parser_flo_make_node(ps, AST_DEREF_ASS);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in dereference statement");
return node;
}
Token* name = mod_src_parser_flo_parser_advance(ps);
if ((name->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected identifier after '@'");
return node;
}
node->data._deref_ass.name_length = name->length;
node->data._deref_ass.name_start = name->start;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_ASSIGN))) {
return node;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in dereference assignment");
return node;
}
node->data._deref_ass.value = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
return node;
}
else {
char message[128];
snprintf(message, ((uint64_t)sizeof(message)), "Unexpected token while parsing statement: %s", mod_src_lexer_flo_token_kind_name(mod_src_parser_flo_parser_peek(ps)->kind));
mod_src_parser_flo_parser_error(ps, message);
mod_src_parser_flo_parser_advance(ps);
return NULL;
}
}


AST* mod_src_parser_flo_parse_primary(Parser* ps) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file while parsing primary");
return NULL;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_IDENTIFIER)) {
if ((mod_src_lexer_flo_peek(ps->ts, flower_add_i32(ps->pos, ((int32_t)(INT64_C(1)))))->kind == TOKEN_LPAREN)) {
AST* node = mod_src_parser_flo_parse_func_call(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_DOT)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after '.'");
return NULL;
}
Token* field = mod_src_parser_flo_parser_advance(ps);
if ((field->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected identifier name after '.'");
return node;
}
AST* dot = mod_src_parser_flo_make_node(ps, AST_DOT_ACCESS);
dot->data._dot_access.object = node;
dot->data._dot_access.field_length = field->length;
dot->data._dot_access.field_start = field->start;
return dot;
}
return node;
}
if (((mod_src_lexer_flo_peek(ps->ts, flower_add_i32(ps->pos, ((int32_t)(INT64_C(1)))))->kind == TOKEN_DOT)  &&  mod_src_parser_flo_is_alias(ps, mod_src_parser_flo_parser_peek(ps)))) {
return mod_src_parser_flo_parse_alias_call(ps);
}
Token* tok = mod_src_parser_flo_parser_peek(ps);
mod_src_parser_flo_parser_advance(ps);
AST* node = mod_src_parser_flo_make_node(ps, AST_VAR_REF);
node->data._var_ref.name_start = tok->start;
node->data._var_ref.name_length = tok->length;
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_AT)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after '@'");
return node;
}
AST* operand = mod_src_parser_flo_parse_primary(ps);
AST* drf = mod_src_parser_flo_make_node(ps, AST_DEREF);
drf->data._unary.operand = operand;
free(node);
return drf;
}
while (((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_DOT)  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_LBRACK))) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_DOT)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after '.'");
return node;
}
Token* field = mod_src_parser_flo_parser_advance(ps);
if ((field->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected identifier name after '.'");
return node;
}
AST* dot = mod_src_parser_flo_make_node(ps, AST_DOT_ACCESS);
dot->data._dot_access.object = node;
dot->data._dot_access.field_start = field->start;
dot->data._dot_access.field_length = field->length;
node = dot;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_LBRACK)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in subscript");
return node;
}
AST* idx = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_RBRACK))) {
return node;
}
AST* sub = mod_src_parser_flo_make_node(ps, AST_SUBSCRIPT);
sub->data._subscript.array = node;
sub->data._subscript.index = idx;
node = sub;
}
else {
break;
}
}
return node;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_NUMBER)) {
AST* lit = mod_src_parser_flo_make_node(ps, AST_LITERAL);
lit->data._integer_lit.start = mod_src_parser_flo_parser_peek(ps)->start;
lit->data._integer_lit.length = mod_src_parser_flo_parser_peek(ps)->length;
while (((lit->data._integer_lit.length > ((int32_t)(INT64_C(1))))  &&  (ps->src[lit->data._integer_lit.start] == '0'))) {
lit->data._integer_lit.start = flower_add_i32(lit->data._integer_lit.start, ((int32_t)(INT64_C(1))));
lit->data._integer_lit.length = flower_sub_i32(lit->data._integer_lit.length, ((int32_t)(INT64_C(1))));
}
mod_src_parser_flo_parser_advance(ps);
return lit;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_FLOAT_LIT)) {
AST* lit = mod_src_parser_flo_make_node(ps, AST_FLOAT_LIT);
lit->data._float_lit.start = mod_src_parser_flo_parser_peek(ps)->start;
lit->data._float_lit.length = mod_src_parser_flo_parser_peek(ps)->length;
mod_src_parser_flo_parser_advance(ps);
return lit;
}
else if (((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_TRUE)  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_FALSE))) {
AST* lit = mod_src_parser_flo_make_node(ps, AST_BOOL_LIT);
int32_t val = ((int32_t)(INT64_C(0)));
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_TRUE)) {
val = ((int32_t)(INT64_C(1)));
}
lit->data._bool_lit.value = val;
mod_src_parser_flo_parser_advance(ps);
return lit;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_NULL)) {
AST* nll = mod_src_parser_flo_make_node(ps, AST_NULL);
mod_src_parser_flo_parser_advance(ps);
return nll;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_STRING_LIT)) {
AST* str = mod_src_parser_flo_make_node(ps, AST_STRING_LIT);
str->data._string.str_start = mod_src_parser_flo_parser_peek(ps)->start;
str->data._string.str_length = mod_src_parser_flo_parser_peek(ps)->length;
str->data._string.lower_kind = STRING_LOWER_CSTR;
mod_src_parser_flo_parser_advance(ps);
return str;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_LBRACK)) {
mod_src_parser_flo_parser_advance(ps);
AST* arr = mod_src_parser_flo_make_node(ps, AST_ARRAY_LIT);
AST* elem_head = NULL;
AST* elem_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RBRACK)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in array literal");
return arr;
}
AST* elem = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
if ((elem == NULL)) {
return arr;
}
if ((elem_head == NULL)) {
elem_head = elem;
}
else {
elem_tail->next = elem;
}
elem_tail = elem;
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA)) {
mod_src_parser_flo_parser_advance(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RBRACK)) {
mod_src_parser_flo_parser_error(ps, "Expected ',' or ']' in array literal");
return arr;
}
}
mod_src_parser_flo_parser_expect(ps, TOKEN_RBRACK);
arr->data._array.elements = elem_head;
return arr;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_LBRACE)) {
mod_src_parser_flo_parser_advance(ps);
AST* strct_lit = mod_src_parser_flo_make_node(ps, AST_STRUCT_LIT);
AST* struct_head = NULL;
AST* struct_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RBRACE)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in struct literal");
return strct_lit;
}
AST* elem = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
if ((struct_head == NULL)) {
struct_head = elem;
}
else {
struct_tail->next = elem;
}
struct_tail = elem;
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA)) {
mod_src_parser_flo_parser_advance(ps);
}
}
mod_src_parser_flo_parser_expect(ps, TOKEN_RBRACE);
strct_lit->data._struct_lit.elements = struct_head;
return strct_lit;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_LPAREN)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in parenthesized expression");
return NULL;
}
AST* expr = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
mod_src_parser_flo_parser_expect(ps, TOKEN_RPAREN);
return expr;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_NEW)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after 'new'");
return NULL;
}
AST* new_node = mod_src_parser_flo_make_node(ps, AST_NEW);
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
new_node->data._new_alloc.typeInfo = *(tmp);
free(tmp);
return new_node;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_NOT)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after 'not'");
return NULL;
}
AST* operand = mod_src_parser_flo_parse_primary(ps);
AST* unry = mod_src_parser_flo_make_node(ps, AST_UNARY_NOT);
unry->data._unary.operand = operand;
return unry;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_MINUS)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after unary '-' operator");
return NULL;
}
AST* operand = mod_src_parser_flo_parse_primary(ps);
AST* unry = mod_src_parser_flo_make_node(ps, AST_UNARY_NEG);
unry->data._unary.operand = operand;
return unry;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_AT)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after '@'");
return NULL;
}
AST* operand = mod_src_parser_flo_parse_primary(ps);
AST* deref = mod_src_parser_flo_make_node(ps, AST_DEREF);
deref->data._deref.operand = operand;
return deref;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_AMPERSAND)) {
mod_src_parser_flo_parser_advance(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file after '&'");
return NULL;
}
AST* operand = mod_src_parser_flo_parse_primary(ps);
AST* get = mod_src_parser_flo_make_node(ps, AST_GET_ADDR);
get->data._get_addr.operand = operand;
return get;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_SIZEOF)) {
mod_src_parser_flo_parser_advance(ps);
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_LPAREN))) {
return NULL;
}
AST* node = mod_src_parser_flo_make_node(ps, AST_SIZEOF);
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
node->data._size_of.typeInfo = *(tmp);
free(tmp);
mod_src_parser_flo_parser_expect(ps, TOKEN_RPAREN);
return node;
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_CHAR_LIT)) {
AST* node = mod_src_parser_flo_make_node(ps, AST_CHAR_LIT);
node->data._char_lit.start = mod_src_parser_flo_parser_peek(ps)->start;
node->data._char_lit.length = mod_src_parser_flo_parser_peek(ps)->length;
mod_src_parser_flo_parser_advance(ps);
return node;
}
else {
char message[128];
snprintf(message, ((uint64_t)sizeof(message)), "parse_primary: unexpected token kind: %s", mod_src_lexer_flo_token_kind_name(mod_src_parser_flo_parser_peek(ps)->kind));
mod_src_parser_flo_parser_error(ps, message);
return NULL;
}
}


AST* mod_src_parser_flo_parse_func_def(Parser* ps) {
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_FUNC))) {
return NULL;
}
AST* node = mod_src_parser_flo_make_node(ps, AST_FUNC_DEF);
Token* name = mod_src_parser_flo_parser_advance(ps);
if ((name->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected function name");
return node;
}
node->data._func_def.name_start = name->start;
node->data._func_def.name_length = name->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_LPAREN))) {
return node;
}
AST* param_head = NULL;
AST* param_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RPAREN)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in function definition parameters");
break;
}
AST* param = mod_src_parser_flo_parse_param(ps);
if ((param_head == NULL)) {
param_head = param;
}
else {
param_tail->next = param;
}
param_tail = param;
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA)) {
mod_src_parser_flo_parser_advance(ps);
}
}
mod_src_parser_flo_parser_expect(ps, TOKEN_RPAREN);
node->data._func_def.params = param_head;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_COLON))) {
return node;
}
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
node->data._func_def.return_type = *(tmp);
free(tmp);
AST* body_head = NULL;
AST* body_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_END)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in function body");
break;
}
mod_src_parser_flo_parser_skip_newline(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_END)) {
break;
}
AST* statement = mod_src_parser_flo_parse_statement(ps);
if (((statement == NULL)  ||  (ps->error_count > ((int32_t)(INT64_C(0)))))) {
if ((ps->error_count == ((int32_t)(INT64_C(0))))) {
mod_src_parser_flo_parser_error(ps, "Expected statement");
}
return node;
}
if ((body_head == NULL)) {
body_head = statement;
}
else {
body_tail->next = statement;
}
body_tail = statement;
}
mod_src_parser_flo_parser_expect(ps, TOKEN_END);
node->data._func_def.body = body_head;
return node;
}


AST* mod_src_parser_flo_parse_func_call(Parser* ps) {
AST* node = mod_src_parser_flo_make_node(ps, AST_FUNC_CALL);
Token* name = mod_src_parser_flo_parser_advance(ps);
node->data._func_call.name_start = name->start;
node->data._func_call.name_length = name->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_LPAREN))) {
return node;
}
AST* arg_head = NULL;
AST* arg_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RPAREN)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in function call arguments");
return node;
}
AST* param = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
if ((param == NULL)) {
mod_src_parser_flo_parser_sync_until(ps, TOKEN_COMMA, TOKEN_RPAREN);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA)) {
mod_src_parser_flo_parser_advance(ps);
continue;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_RPAREN)) {
break;
}
return node;
}
if ((arg_head == NULL)) {
arg_head = param;
}
else {
arg_tail->next = param;
}
arg_tail = param;
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA)) {
mod_src_parser_flo_parser_advance(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RPAREN)) {
mod_src_parser_flo_parser_error(ps, "Expected ',' or ')' in function call arguments");
mod_src_parser_flo_parser_sync_until(ps, TOKEN_COMMA, TOKEN_RPAREN);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA)) {
mod_src_parser_flo_parser_advance(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RPAREN)) {
return node;
}
}
}
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_RPAREN))) {
return node;
}
node->data._func_call.args = arg_head;
return node;
}


AST* mod_src_parser_flo_parse_alias_call(Parser* ps) {
AST* node = mod_src_parser_flo_make_node(ps, AST_ALIAS_CALL);
Token* alias = mod_src_parser_flo_parser_advance(ps);
node->data._alias_call.alias_start = alias->start;
node->data._alias_call.alias_length = alias->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_DOT))) {
return node;
}
Token* fnc = mod_src_parser_flo_parser_advance(ps);
node->data._alias_call.func_start = fnc->start;
node->data._alias_call.func_length = fnc->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_LPAREN))) {
return node;
}
AST* arg_head = NULL;
AST* arg_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RPAREN)) {
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in function alias arguments");
return node;
}
AST* arg = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
if ((arg == NULL)) {
mod_src_parser_flo_parser_sync_until(ps, TOKEN_COMMA, TOKEN_RPAREN);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA)) {
mod_src_parser_flo_parser_advance(ps);
continue;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_RPAREN)) {
break;
}
return node;
}
if ((arg_head == NULL)) {
arg_head = arg;
}
else {
arg_tail->next = arg;
}
arg_tail = arg;
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA)) {
mod_src_parser_flo_parser_advance(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RPAREN)) {
mod_src_parser_flo_parser_error(ps, "Expected ',' or ')' in function alias arguments");
mod_src_parser_flo_parser_sync_until(ps, TOKEN_COMMA, TOKEN_RPAREN);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA)) {
mod_src_parser_flo_parser_advance(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RPAREN)) {
return node;
}
}
}
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_RPAREN))) {
return node;
}
node->data._alias_call.args = arg_head;
return node;
}


AST* mod_src_parser_flo_parse_param(Parser* ps) {
AST* node = mod_src_parser_flo_make_node(ps, AST_PARAM);
Token* name = mod_src_parser_flo_parser_advance(ps);
node->data._func_params.name_start = name->start;
node->data._func_params.name_length = name->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_COLON))) {
return node;
}
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
node->data._func_params.typeInfo = *(tmp);
free(tmp);
return node;
}


AST* mod_src_parser_flo_parse_struct(Parser* ps) {
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_STRUCT))) {
return NULL;
}
AST* node = mod_src_parser_flo_make_node(ps, AST_STRUCT_DEF);
Token* name = mod_src_parser_flo_parser_advance(ps);
if ((name->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected struct name");
return NULL;
}
node->data._struct_def.name_start = name->start;
node->data._struct_def.name_length = name->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_LBRACE))) {
return NULL;
}
AST* field_head = NULL;
AST* field_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RBRACE)) {
while ((((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_NEWLINE)  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA))  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_SEMI))) {
mod_src_parser_flo_parser_advance(ps);
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_RBRACE)) {
break;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in struct body");
return node;
}
AST* field = mod_src_parser_flo_make_node(ps, AST_STRUCT_FIELD);
mod_src_parser_flo_parse_field_flags(ps, field);
Token* fname = mod_src_parser_flo_parser_advance(ps);
if ((fname->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected field name");
continue;
}
field->data._struct_field.name_start = fname->start;
field->data._struct_field.name_length = fname->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_COLON))) {
continue;
}
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
field->data._struct_field.typeInfo = *(tmp);
free(tmp);
if ((field_head == NULL)) {
field_head = field;
}
else {
field_tail->next = field;
}
field_tail = field;
}
mod_src_parser_flo_parser_expect(ps, TOKEN_RBRACE);
node->data._struct_def.fields = field_head;
return node;
}


AST* mod_src_parser_flo_parse_union(Parser* ps) {
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_UNION))) {
return NULL;
}
AST* node = mod_src_parser_flo_make_node(ps, AST_UNION_DEF);
Token* name = mod_src_parser_flo_parser_advance(ps);
if ((name->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected union name");
return NULL;
}
node->data._union_def.name_start = name->start;
node->data._union_def.name_length = name->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_LBRACE))) {
return NULL;
}
AST* field_head = NULL;
AST* field_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RBRACE)) {
while ((((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_NEWLINE)  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA))  ||  (mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_SEMI))) {
mod_src_parser_flo_parser_advance(ps);
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_RBRACE)) {
break;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_RBRACE)) {
break;
}
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
mod_src_parser_flo_parser_error(ps, "Unexpected end of file in union body");
return node;
}
AST* field = mod_src_parser_flo_make_node(ps, AST_STRUCT_FIELD);
mod_src_parser_flo_parse_field_flags(ps, field);
Token* fname = mod_src_parser_flo_parser_advance(ps);
if ((fname->kind != TOKEN_IDENTIFIER)) {
mod_src_parser_flo_parser_error(ps, "Expected field name");
continue;
}
field->data._struct_field.name_start = fname->start;
field->data._struct_field.name_length = fname->length;
if (!(mod_src_parser_flo_parser_expect(ps, TOKEN_COLON))) {
continue;
}
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
field->data._struct_field.typeInfo = *(tmp);
free(tmp);
if ((field_head == NULL)) {
field_head = field;
}
else {
field_tail->next = field;
}
field_tail = field;
}
mod_src_parser_flo_parser_expect(ps, TOKEN_RBRACE);
node->data._struct_def.fields = field_head;
return node;
}


AST* mod_src_parser_flo_parse_dot_ass(Parser* ps) {
AST* expr = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_ASSIGN)) {
mod_src_parser_flo_parser_advance(ps);
AST* val = mod_src_parser_flo_parse_expr(ps, ((int32_t)(INT64_C(0))));
if ((expr->kind == AST_DOT_ACCESS)) {
expr->data._dot_access.value = val;
}
else if ((expr->kind == AST_SUBSCRIPT)) {
expr->data._subscript.value = val;
}
else {
mod_src_parser_flo_parser_error(ps, "Invalid assignment target");
}
}
return expr;
}


AST* mod_src_parser_flo_parse_import(Parser* ps) {
mod_src_parser_flo_parser_expect(ps, TOKEN_IMPORT);
AST* node = mod_src_parser_flo_make_node(ps, AST_IMPORT);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_LT)) {
mod_src_parser_flo_parser_advance(ps);
Token* path = mod_src_parser_flo_parser_advance(ps);
node->data._import.path_start = path->start;
node->data._import.path_length = path->length;
mod_src_parser_flo_parser_expect(ps, TOKEN_GT);
node->data._import.is_system = ((int32_t)(INT64_C(1)));
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_AS)) {
mod_src_parser_flo_parser_advance(ps);
Token* alias = mod_src_parser_flo_parser_advance(ps);
node->data._import.alias_start = alias->start;
node->data._import.alias_length = alias->length;
node->data._import.has_alias = ((int32_t)(INT64_C(1)));
ps->alias_start[ps->alias_count] = alias->start;
ps->alias_lengths[ps->alias_count] = alias->length;
ps->alias_count = flower_add_i32(ps->alias_count, ((int32_t)(INT64_C(1))));
}
else {
node->data._import.has_alias = ((int32_t)(INT64_C(0)));
}
}
else {
Token* path = mod_src_parser_flo_parser_advance(ps);
node->data._import.path_start = path->start;
node->data._import.path_length = path->length;
node->data._import.is_system = ((int32_t)(INT64_C(0)));
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_AS)) {
mod_src_parser_flo_parser_advance(ps);
Token* alias = mod_src_parser_flo_parser_advance(ps);
node->data._import.alias_start = alias->start;
node->data._import.alias_length = alias->length;
node->data._import.has_alias = ((int32_t)(INT64_C(1)));
ps->alias_start[ps->alias_count] = alias->start;
ps->alias_lengths[ps->alias_count] = alias->length;
ps->alias_count = flower_add_i32(ps->alias_count, ((int32_t)(INT64_C(1))));
}
else {
node->data._import.has_alias = ((int32_t)(INT64_C(0)));
}
}
return node;
}


AST* mod_src_parser_flo_parse_forward(Parser* ps) {
mod_src_parser_flo_parser_expect(ps, TOKEN_FORWARD);
AST* node = mod_src_parser_flo_make_node(ps, AST_FORWARD);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_STRUCT)) {
mod_src_parser_flo_parser_advance(ps);
Token* name = mod_src_parser_flo_parser_advance(ps);
node->data._forward.name_start = name->start;
node->data._forward.name_length = name->length;
node->data._forward.is_func = ((int32_t)(INT64_C(0)));
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_FUNC)) {
mod_src_parser_flo_parser_advance(ps);
Token* name = mod_src_parser_flo_parser_advance(ps);
node->data._forward.name_start = name->start;
node->data._forward.name_length = name->length;
mod_src_parser_flo_parser_expect(ps, TOKEN_LPAREN);
AST* param_head = NULL;
AST* param_tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_RPAREN)) {
AST* param = mod_src_parser_flo_parse_param(ps);
if ((param_head == NULL)) {
param_head = param;
}
else {
param_tail->next = param;
}
param_tail = param;
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_COMMA)) {
mod_src_parser_flo_parser_advance(ps);
}
}
mod_src_parser_flo_parser_expect(ps, TOKEN_RPAREN);
node->data._forward.params = param_head;
mod_src_parser_flo_parser_expect(ps, TOKEN_COLON);
TypeInfo* tmp = mod_src_parser_flo_parse_type(ps);
node->data._forward.return_type = *(tmp);
free(tmp);
node->data._forward.is_func = ((int32_t)(INT64_C(1)));
}
else {
mod_src_parser_flo_parser_error(ps, "Expected either struct or function declaration");
return node;
}
return node;
}


AST* mod_src_parser_flo_parse(Parser* ps) {
AST* head = NULL;
AST* tail = NULL;
while ((mod_src_parser_flo_parser_peek(ps)->kind != TOKEN_EOF)) {
if ((ps->error_count >= ((int32_t)(INT64_C(10))))) {
printf("%sToo many errors, exiting.%s\n", RED, RESET);
break;
}
mod_src_parser_flo_parser_skip_newline(ps);
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_EOF)) {
break;
}
AST* node = NULL;
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_IMPORT)) {
node = mod_src_parser_flo_parse_import(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_STRUCT)) {
node = mod_src_parser_flo_parse_struct(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_UNION)) {
node = mod_src_parser_flo_parse_union(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_PROP)) {
mod_src_parser_flo_parser_advance(ps);
AST* decl = NULL;
if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_FUNC)) {
decl = mod_src_parser_flo_parse_func_def(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_STRUCT)) {
decl = mod_src_parser_flo_parse_struct(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_UNION)) {
decl = mod_src_parser_flo_parse_union(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_TYPE)) {
decl = mod_src_parser_flo_parse_type_alias(ps);
}
else {
mod_src_parser_flo_parser_error(ps, "Expected declaration after prop");
}
if ((decl != NULL)) {
AST* prop_node = mod_src_parser_flo_make_node(ps, AST_PROP);
prop_node->data._prop.decl = decl;
node = prop_node;
}
else {
node = NULL;
}
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_FUNC)) {
node = mod_src_parser_flo_parse_func_def(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_FORWARD)) {
node = mod_src_parser_flo_parse_forward(ps);
}
else if (((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_IDENTIFIER)  &&  (mod_src_lexer_flo_peek(ps->ts, flower_add_i32(ps->pos, ((int32_t)(INT64_C(1)))))->kind == TOKEN_COLON))) {
node = mod_src_parser_flo_parse_var_decl(ps);
}
else if ((mod_src_parser_flo_parser_peek(ps)->kind == TOKEN_TYPE)) {
node = mod_src_parser_flo_parse_type_alias(ps);
}
else {
mod_src_parser_flo_parser_error(ps, "Unexpected top-level statement or declaration");
mod_src_parser_flo_parser_sync_until(ps, TOKEN_NEWLINE, TOKEN_EOF);
}
if ((ps->error_count > ((int32_t)(INT64_C(0))))) {
break;
}
if ((node != NULL)) {
if ((head == NULL)) {
head = node;
}
else {
tail->next = node;
}
tail = node;
}
}
return head;
}
int32_t SEMANTIC_PRIMITIVE = ((int32_t)(INT64_C(1)));
int32_t SEMANTIC_POINTER = ((int32_t)(INT64_C(2)));
int32_t SEMANTIC_ARRAY = ((int32_t)(INT64_C(3)));
int32_t SEMANTIC_UNION = ((int32_t)(INT64_C(4)));
int32_t SEMANTIC_UNION_MEMBER = ((int32_t)(INT64_C(5)));
int32_t SEMANTIC_STRUCT = ((int32_t)(INT64_C(6)));
int32_t SEMANTIC_RAW_UNION = ((int32_t)(INT64_C(7)));
typedef struct SemanticTypeNode SemanticTypeNode;


typedef struct SemanticTypeNode {
int32_t id;
int32_t kind;
int32_t primitive;
int32_t element;
int32_t other;
uint64_t length;
SemanticTypeNode* next;
} SemanticTypeNode;
SemanticTypeNode* semantic_type_head = NULL;
int32_t semantic_type_count = ((int32_t)(INT64_C(0)));


void mod_src_type_store_flo_type_store_failure(char* message) {
printf("Internal type store error: %s\n", message);
exit(((int32_t)(INT64_C(1))));
}


SemanticTypeNode* mod_src_type_store_flo_find_semantic_type(int32_t id) {
SemanticTypeNode* node = semantic_type_head;
while ((node != NULL)) {
if ((node->id == id)) {
return node;
}
node = node->next;
}
return NULL;
}


int32_t mod_src_type_store_flo_intern_semantic_type(int32_t kind, int32_t primitive, int32_t element, int32_t other, uint64_t length) {
SemanticTypeNode* node = semantic_type_head;
while ((node != NULL)) {
if ((((((node->kind == kind)  &&  (node->primitive == primitive))  &&  (node->element == element))  &&  (node->length == length))  &&  (node->other == other))) {
return node->id;
}
node = node->next;
}
if ((semantic_type_count == ((int32_t)(INT64_C(2147483647))))) {
mod_src_type_store_flo_type_store_failure("type ID space exhausted");
return ((int32_t)(INT64_C(0)));
}
node = malloc(sizeof(SemanticTypeNode));
if ((node == NULL)) {
mod_src_type_store_flo_type_store_failure("could not allocate type node");
return ((int32_t)(INT64_C(0)));
}
semantic_type_count = flower_add_i32(semantic_type_count, ((int32_t)(INT64_C(1))));
node->id = semantic_type_count;
node->kind = kind;
node->primitive = primitive;
node->element = element;
node->other = other;
node->length = length;
node->next = semantic_type_head;
semantic_type_head = node;
return node->id;
}


int32_t mod_src_type_store_flo_primitive_from_token(int32_t base) {
if ((base == TOKEN_INT)) {
base = TOKEN_I32;
}
if (((((base >= TOKEN_I8)  &&  (base <= TOKEN_STRING))  ||  (base == TOKEN_VOID))  ||  (base == TOKEN_NULL))) {
return mod_src_type_store_flo_intern_semantic_type(SEMANTIC_PRIMITIVE, base, ((int32_t)(INT64_C(0))), ((int32_t)(INT64_C(0))), ((uint64_t)(UINT64_C(0))));
}
mod_src_type_store_flo_type_store_failure("expected a primitive type token");
return ((int32_t)(INT64_C(0)));
}


int32_t mod_src_type_store_flo_pointer_type(int32_t element) {
if ((mod_src_type_store_flo_find_semantic_type(element) == NULL)) {
mod_src_type_store_flo_type_store_failure("invalid pointer element type");
return ((int32_t)(INT64_C(0)));
}
return mod_src_type_store_flo_intern_semantic_type(SEMANTIC_POINTER, ((int32_t)(INT64_C(0))), element, ((int32_t)(INT64_C(0))), ((uint64_t)(UINT64_C(0))));
}


int32_t mod_src_type_store_flo_array_type(int32_t element, uint64_t length) {
if ((mod_src_type_store_flo_find_semantic_type(element) == NULL)) {
mod_src_type_store_flo_type_store_failure("invalid array element type");
return ((int32_t)(INT64_C(0)));
}
return mod_src_type_store_flo_intern_semantic_type(SEMANTIC_ARRAY, ((int32_t)(INT64_C(0))), element, ((int32_t)(INT64_C(0))), length);
}


int32_t mod_src_type_store_flo_union_type(int32_t* members, int32_t count) {
if ((count <= ((int32_t)(INT64_C(0))))) {
mod_src_type_store_flo_type_store_failure("semantic union requires at least one member");
return ((int32_t)(INT64_C(0)));
}
if ((members == NULL)) {
mod_src_type_store_flo_type_store_failure("missing semantic union members");
return ((int32_t)(INT64_C(0)));
}
int32_t tail = ((int32_t)(INT64_C(0)));
int32_t index = count;
while ((index > ((int32_t)(INT64_C(0))))) {
index = flower_sub_i32(index, ((int32_t)(INT64_C(1))));
SemanticTypeNode* member = mod_src_type_store_flo_find_semantic_type(members[index]);
if ((member == NULL)) {
mod_src_type_store_flo_type_store_failure("invalid semantic union member");
return ((int32_t)(INT64_C(0)));
}
if ((member->kind == SEMANTIC_UNION_MEMBER)) {
mod_src_type_store_flo_type_store_failure("member list is not a semantic type");
return ((int32_t)(INT64_C(0)));
}
tail = mod_src_type_store_flo_intern_semantic_type(SEMANTIC_UNION_MEMBER, ((int32_t)(INT64_C(0))), members[index], tail, ((uint64_t)(UINT64_C(0))));
}
return mod_src_type_store_flo_intern_semantic_type(SEMANTIC_UNION, ((int32_t)(INT64_C(0))), tail, ((int32_t)(INT64_C(0))), ((uint64_t)(UINT64_C(0))));
}


int32_t mod_src_type_store_flo_named_type(int32_t declaration_id, int is_raw_union) {
if ((declaration_id <= ((int32_t)(INT64_C(0))))) {
mod_src_type_store_flo_type_store_failure("invalid named-type declaration ID");
return ((int32_t)(INT64_C(0)));
}
int32_t kind = SEMANTIC_STRUCT;
if (is_raw_union) {
kind = SEMANTIC_RAW_UNION;
}
return mod_src_type_store_flo_intern_semantic_type(kind, ((int32_t)(INT64_C(0))), ((int32_t)(INT64_C(0))), declaration_id, ((uint64_t)(UINT64_C(0))));
}


SemanticTypeNode* mod_src_type_store_flo_require_semantic_type(int32_t id) {
SemanticTypeNode* node = mod_src_type_store_flo_find_semantic_type(id);
if ((node == NULL)) {
mod_src_type_store_flo_type_store_failure("invalid semantic type ID");
}
return node;
}


int32_t mod_src_type_store_flo_kind_of(int32_t id) {
SemanticTypeNode* node = mod_src_type_store_flo_require_semantic_type(id);
return node->kind;
}


int32_t mod_src_type_store_flo_element_of(int32_t id) {
SemanticTypeNode* node = mod_src_type_store_flo_require_semantic_type(id);
return node->element;
}


int32_t mod_src_type_store_flo_primitive_of(int32_t id) {
SemanticTypeNode* node = mod_src_type_store_flo_require_semantic_type(id);
return node->primitive;
}


uint64_t mod_src_type_store_flo_length_of(int32_t id) {
SemanticTypeNode* node = mod_src_type_store_flo_require_semantic_type(id);
return node->length;
}


void mod_src_type_store_flo_reset() {
SemanticTypeNode* node = semantic_type_head;
while ((node != NULL)) {
SemanticTypeNode* following = node->next;
free(node);
node = following;
}
semantic_type_head = NULL;
semantic_type_count = ((int32_t)(INT64_C(0)));
}


char* mod_src_file_flo_read_file(char* path) {
FILE* f = fopen(path, "r");
if ((f == NULL)) {
return NULL;
}
fseek(f, ((int32_t)(INT64_C(0))), ((int32_t)(INT64_C(2))));
int32_t length = ftell(f);
fseek(f, ((int32_t)(INT64_C(0))), ((int32_t)(INT64_C(0))));
char* buffer = malloc(sizeof(char) * ((length + 1)));
fread(buffer, ((int32_t)(INT64_C(1))), length, f);
buffer[length] = '\0';
fclose(f);
return buffer;
}
int32_t EXPORT_FUNC = ((int32_t)(INT64_C(1)));
int32_t EXPORT_STRUCT = ((int32_t)(INT64_C(2)));
int32_t EXPORT_UNION = ((int32_t)(INT64_C(3)));


typedef struct ExportInfo {
int32_t kind;
int32_t name_start;
int32_t name_length;
char* name_src;
} ExportInfo;


typedef struct Module {
char* path;
char* src;
TokenStream* tokens;
AST* ast;
char* symbol_prefix;
ExportInfo exports[256];
int32_t export_count;
} Module;


typedef struct ModuleSet {
Module modules[128];
int32_t count;
int32_t parse_errors;
} ModuleSet;


void mod_src_module_flo_init_modules(ModuleSet* set) {
set->count = ((int32_t)(INT64_C(0)));
set->parse_errors = ((int32_t)(INT64_C(0)));
}
Module* mod_src_module_flo_find_module(ModuleSet* set, char* path);
ExportInfo* mod_src_module_flo_find_export(Module* module, char* src, int32_t start, int32_t length, int32_t kind);
char* mod_src_module_flo_import_path_from_ast(AST* import_ast, char* src, char* current_path);
void mod_src_module_flo_add_export(Module* module, int32_t kind, int32_t name_start, int32_t name_length, char* name_src);
void mod_src_module_flo_collect_exports(Module* module);
void mod_src_module_flo_load_imports(ModuleSet* set, Module* module);
Module* mod_src_module_flo_load_module(ModuleSet* set, char* path);
char* mod_src_module_flo_build_symbol_prefix(char* path);
Module* mod_src_module_flo_find_imported_module(ModuleSet* set, Module* module, char* src, int32_t start, int32_t length);
int32_t mod_src_module_flo_module_defines_func(Module* module, char* src, int32_t start, int32_t length);
int32_t mod_src_module_flo_module_exports_func(Module* module, char* src, int32_t start, int32_t length);
Module* mod_src_module_flo_find_function_module(ModuleSet* set, char* src, int32_t start, int32_t length);


Module* mod_src_module_flo_find_module(ModuleSet* set, char* path) {
{
const int32_t __flower_range_5_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_5_to = set->count;
const int __flower_range_5_descending = __flower_range_5_from > __flower_range_5_to;
int __flower_range_5_active = 1;
for (int32_t i = __flower_range_5_from;
  __flower_range_5_active && (__flower_range_5_descending ? i > __flower_range_5_to : i < __flower_range_5_to);
  __flower_range_5_active = (i != __flower_range_5_to),
  i = __flower_range_5_active ? (__flower_range_5_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
Module* m = (set->modules + i);
if (mod_src_stdlib_cstr_flo_eq(m->path, path)) {
return m;
}
}
}
return NULL;
}


ExportInfo* mod_src_module_flo_find_export(Module* module, char* src, int32_t start, int32_t length, int32_t kind) {
{
const int32_t __flower_range_6_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_6_to = module->export_count;
const int __flower_range_6_descending = __flower_range_6_from > __flower_range_6_to;
int __flower_range_6_active = 1;
for (int32_t i = __flower_range_6_from;
  __flower_range_6_active && (__flower_range_6_descending ? i > __flower_range_6_to : i < __flower_range_6_to);
  __flower_range_6_active = (i != __flower_range_6_to),
  i = __flower_range_6_active ? (__flower_range_6_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
ExportInfo* info = (module->exports + i);
if (((kind != ((int32_t)(INT64_C(0))))  &&  (info->kind != kind))) {
continue;
}
if (((info->name_length == length)  &&  mod_src_stdlib_cstr_flo_eq_n((info->name_src + info->name_start), (src + start), length))) {
return info;
}
}
}
return NULL;
}


char* mod_src_module_flo_build_symbol_prefix(char* path) {
char* rel = path;
int32_t root_len = mod_src_stdlib_cstr_flo_len(project_root);
if (((root_len > ((int32_t)(INT64_C(0))))  &&  mod_src_stdlib_cstr_flo_eq_n(path, project_root, root_len))) {
rel = (path + root_len);
if ((rel[((int32_t)(INT64_C(0)))] == '/')) {
rel = (rel + ((int32_t)(INT64_C(1))));
}
}
else if (((path[((int32_t)(INT64_C(0)))] == '.')  &&  (path[((int32_t)(INT64_C(1)))] == '/'))) {
rel = (path + ((int32_t)(INT64_C(2))));
}
else {
char* slash = mod_src_stdlib_cstr_flo_find_last(path, '/');
if ((slash != NULL)) {
rel = (slash + ((int32_t)(INT64_C(1))));
}
}
char out[512];
mod_src_stdlib_cstr_flo_copy(out, "mod_");
int32_t i = ((int32_t)(INT64_C(0)));
int32_t j = ((int32_t)(INT64_C(4)));
while (((rel[i] != '\0')  &&  (j < FLOWER_sub_i32(FLOWER_INTEGER_i32((uint64_t)(((uint64_t)sizeof(out)))), ((int32_t)(INT64_C(1))))))) {
char c = rel[i];
if (isalnum(c)) {
out[j] = c;
}
else {
out[j] = '_';
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
j = flower_add_i32(j, ((int32_t)(INT64_C(1))));
}
out[j] = '\0';
return mod_src_stdlib_cstr_flo_dup(out);
}


Module* mod_src_module_flo_find_imported_module(ModuleSet* set, Module* module, char* src, int32_t start, int32_t length) {
AST* curr = module->ast;
while ((curr != NULL)) {
if (((curr->kind == AST_IMPORT)  &&  curr->data._import.has_alias)) {
if (((curr->data._import.alias_length == length)  &&  mod_src_stdlib_cstr_flo_eq_n((module->src + curr->data._import.alias_start), (src + start), length))) {
char* path = mod_src_module_flo_import_path_from_ast(curr, module->src, module->path);
if ((path == NULL)) {
return NULL;
}
Module* imported = mod_src_module_flo_find_module(set, path);
free(path);
return imported;
}
}
curr = curr->next;
}
return NULL;
}


int32_t mod_src_module_flo_module_defines_func(Module* module, char* src, int32_t start, int32_t length) {
AST* curr = module->ast;
while ((curr != NULL)) {
if ((curr->kind == AST_FUNC_DEF)) {
if (((curr->data._func_def.name_length == length)  &&  mod_src_stdlib_cstr_flo_eq_n((module->src + curr->data._func_def.name_start), (src + start), length))) {
return ((int32_t)(INT64_C(1)));
}
}
else if (((curr->kind == AST_PROP)  &&  (curr->data._prop.decl != NULL))) {
if ((curr->data._prop.decl->kind == AST_FUNC_DEF)) {
if (((curr->data._prop.decl->data._func_def.name_length == length)  &&  mod_src_stdlib_cstr_flo_eq_n((module->src + curr->data._prop.decl->data._func_def.name_start), (src + start), length))) {
return ((int32_t)(INT64_C(1)));
}
}
}
curr = curr->next;
}
return ((int32_t)(INT64_C(0)));
}


int mod_src_module_flo_module_exports_func(Module* module, char* src, int32_t start, int32_t length) {
return (mod_src_module_flo_find_export(module, src, start, length, EXPORT_FUNC) != NULL);
}


Module* mod_src_module_flo_find_function_module(ModuleSet* set, char* src, int32_t start, int32_t length) {
{
const int32_t __flower_range_7_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_7_to = set->count;
const int __flower_range_7_descending = __flower_range_7_from > __flower_range_7_to;
int __flower_range_7_active = 1;
for (int32_t i = __flower_range_7_from;
  __flower_range_7_active && (__flower_range_7_descending ? i > __flower_range_7_to : i < __flower_range_7_to);
  __flower_range_7_active = (i != __flower_range_7_to),
  i = __flower_range_7_active ? (__flower_range_7_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
Module* m = (set->modules + i);
if (mod_src_module_flo_module_defines_func(m, src, start, length)) {
return m;
}
}
}
return NULL;
}


void mod_src_module_flo_add_export(Module* module, int32_t kind, int32_t name_start, int32_t name_length, char* name_src) {
if ((module->export_count >= ((int32_t)(INT64_C(256))))) {
printf("%sToo many exports in module: %s%s", RED, RESET, module->path);
return;}
ExportInfo* info = (module->exports + module->export_count);
info->kind = kind;
info->name_start = name_start;
info->name_length = name_length;
info->name_src = name_src;
module->export_count = flower_add_i32(module->export_count, ((int32_t)(INT64_C(1))));
}


void mod_src_module_flo_collect_exports(Module* module) {
module->export_count = ((int32_t)(INT64_C(0)));
AST* curr = module->ast;
while ((curr != NULL)) {
if (((curr->kind == AST_PROP)  &&  (curr->data._prop.decl != NULL))) {
AST* decl = curr->data._prop.decl;
if ((decl->kind == AST_FUNC_DEF)) {
mod_src_module_flo_add_export(module, EXPORT_FUNC, decl->data._func_def.name_start, decl->data._func_def.name_length, module->src);
}
else if ((decl->kind == AST_STRUCT_DEF)) {
mod_src_module_flo_add_export(module, EXPORT_STRUCT, decl->data._struct_def.name_start, decl->data._struct_def.name_length, module->src);
}
else if ((decl->kind == AST_UNION_DEF)) {
mod_src_module_flo_add_export(module, EXPORT_UNION, decl->data._union_def.name_start, decl->data._union_def.name_length, module->src);
}
}
curr = curr->next;
}
}


char* mod_src_module_flo_import_path_from_ast(AST* import_ast, char* src, char* current_path) {
if (import_ast->data._import.is_system) {
return NULL;
}
char raw_path[256];
snprintf(raw_path, ((uint64_t)sizeof(raw_path)), "%.*s", flower_sub_i32(import_ast->data._import.path_length, ((int32_t)(INT64_C(2)))), ((src + import_ast->data._import.path_start) + ((int32_t)(INT64_C(1)))));
return mod_src_globals_flo_resolve_path(current_path, raw_path);
}


void mod_src_module_flo_load_imports(ModuleSet* set, Module* module) {
AST* curr = module->ast;
while ((curr != NULL)) {
if (((curr->kind == AST_IMPORT)  &&  !(curr->data._import.is_system))) {
char* path = mod_src_module_flo_import_path_from_ast(curr, module->src, module->path);
if ((path != NULL)) {
mod_src_module_flo_load_module(set, path);
free(path);
}
}
curr = curr->next;
}
}


Module* mod_src_module_flo_load_module(ModuleSet* set, char* path) {
Module* existing = mod_src_module_flo_find_module(set, path);
if ((existing != NULL)) {
return existing;
}
char* src = mod_src_file_flo_read_file(path);
if ((src == NULL)) {
printf("%sCould not import file: %s%s\n", RED, path, RESET);
return NULL;
}
Module* m = (set->modules + set->count);
m->path = mod_src_stdlib_cstr_flo_dup(path);
m->src = src;
m->symbol_prefix = mod_src_module_flo_build_symbol_prefix(path);
m->export_count = ((int32_t)(INT64_C(0)));
m->tokens = malloc(sizeof(TokenStream));
mod_src_lexer_flo_init_token_stream(m->tokens);
mod_src_lexer_flo_lex(m->tokens, src);
Parser p;
mod_src_parser_flo_init_parser(&(p), m->tokens, src, m->path);
m->ast = mod_src_parser_flo_parse(&(p));
set->parse_errors = flower_add_i32(set->parse_errors, p.error_count);
set->count = flower_add_i32(set->count, ((int32_t)(INT64_C(1))));
if ((p.error_count > ((int32_t)(INT64_C(0))))) {
return m;
}
mod_src_module_flo_collect_exports(m);
mod_src_module_flo_load_imports(set, m);
return m;
}


void mod_src_module_flo_prune_module(Module* mod) {
free(mod->path);
free(mod->src);
free(mod->symbol_prefix);
mod_src_lexer_flo_prune_token_stream(mod->tokens);
mod_src_ast_flo_prune_ast(mod->ast);
}


void mod_src_module_flo_prune_module_set(ModuleSet* set) {
{
const int32_t __flower_range_8_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_8_to = set->count;
const int __flower_range_8_descending = __flower_range_8_from > __flower_range_8_to;
int __flower_range_8_active = 1;
for (int32_t i = __flower_range_8_from;
  __flower_range_8_active && (__flower_range_8_descending ? i > __flower_range_8_to : i < __flower_range_8_to);
  __flower_range_8_active = (i != __flower_range_8_to),
  i = __flower_range_8_active ? (__flower_range_8_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
mod_src_module_flo_prune_module((set->modules + i));
}
}
free(set);
}


int32_t mod_src_type_bridge_flo_builtin_shape_id(int32_t base, int32_t pointer_depth, int32_t array_size, AST* arr_size_expr, int is_nullable) {
if (is_nullable) {
return ((int32_t)(INT64_C(0)));
}
if ((((arr_size_expr != NULL)  ||  (array_size < ((int32_t)(INT64_C(0)))))  ||  (pointer_depth < ((int32_t)(INT64_C(0)))))) {
return ((int32_t)(INT64_C(0)));
}
if (((base != TOKEN_INT)  &&  !(((((base >= TOKEN_I8)  &&  (base <= TOKEN_STRING))  ||  (base == TOKEN_VOID))  ||  (base == TOKEN_NULL))))) {
return ((int32_t)(INT64_C(0)));
}
int32_t result = mod_src_type_store_flo_primitive_from_token(base);
int32_t depth = ((int32_t)(INT64_C(0)));
while ((depth < pointer_depth)) {
result = mod_src_type_store_flo_pointer_type(result);
depth = flower_add_i32(depth, ((int32_t)(INT64_C(1))));
}
if ((array_size > ((int32_t)(INT64_C(0))))) {
result = mod_src_type_store_flo_array_type(result, flower_integer_u64((uint64_t)(array_size)));
}
return result;
}


int32_t mod_src_type_bridge_flo_builtin_type_id(TypeInfo* typeInfo) {
if (typeInfo->is_union) {
return ((int32_t)(INT64_C(0)));
}
return mod_src_type_bridge_flo_builtin_shape_id(typeInfo->base, typeInfo->pointer_depth, typeInfo->array_size, typeInfo->arr_size_expr, typeInfo->is_nullable);
}


int32_t mod_src_type_bridge_flo_builtin_atom_id(TypeAtom* atom) {
return mod_src_type_bridge_flo_builtin_shape_id(atom->base, atom->pointer_depth, atom->array_size, atom->arr_size_expr, atom->is_nullable);
}


int32_t mod_src_type_bridge_flo_builtin_union_id(TypeInfo* typeInfo) {
if (!(typeInfo->is_union)) {
return ((int32_t)(INT64_C(0)));
}
if (((typeInfo->union_count <= ((int32_t)(INT64_C(0))))  ||  (typeInfo->union_count > ((int32_t)(INT64_C(8)))))) {
return ((int32_t)(INT64_C(0)));
}
int32_t members[8];
int32_t index = ((int32_t)(INT64_C(0)));
while ((index < typeInfo->union_count)) {
int32_t member_id = mod_src_type_bridge_flo_builtin_atom_id((typeInfo->union_members + index));
if ((member_id == ((int32_t)(INT64_C(0))))) {
return ((int32_t)(INT64_C(0)));
}
members[index] = member_id;
index = flower_add_i32(index, ((int32_t)(INT64_C(1))));
}
return mod_src_type_store_flo_union_type(&(members[((int32_t)(INT64_C(0)))]), typeInfo->union_count);
}


typedef struct FieldInfo {
char* src;
int32_t name_start;
int32_t name_length;
TypeInfo typeInfo;
int32_t is_hidden;
int32_t is_frozen;
int32_t is_readonly;
} FieldInfo;


typedef struct StructInfo {
char* src;
int32_t name_start;
int32_t name_length;
FieldInfo fields[128];
int32_t field_count;
int is_raw_union;
AST* declaration;
int32_t semantic_type_id;
} StructInfo;
int32_t VAR_BINDING_BASE = ((int32_t)(INT64_C(0)));
int32_t VAR_BINDING_NARROW = ((int32_t)(INT64_C(1)));


typedef struct VarInfo {
char* src;
int32_t name_start;
int32_t name_length;
TypeInfo typeInfo;
int32_t binding_kind;
} VarInfo;


typedef struct FuncInfo {
char* src;
int32_t name_start;
int32_t name_length;
AST* params;
TypeInfo return_type;
} FuncInfo;


typedef struct AliasInfo {
char* src;
int32_t name_start;
int32_t name_length;
TypeInfo target;
} AliasInfo;
int32_t NARROW_NONE = ((int32_t)(INT64_C(0)));
int32_t NARROW_UNION_MEMBER = ((int32_t)(INT64_C(1)));


typedef struct NarrowInfo {
char* src;
int32_t name_start;
int32_t name_length;
AST* expr;
TypeInfo narrowed_type;
TypeInfo union_source_type;
int32_t kind;
int32_t union_member_index;
} NarrowInfo;


typedef struct TypeEnv {
char* src;
StructInfo structs[1024];
int32_t struct_count;
VarInfo vars[2048];
int32_t var_count;
FuncInfo funcs[1024];
int32_t func_count;
AliasInfo aliases[512];
int32_t alias_count;
NarrowInfo narrowings[2048];
int32_t narrow_count;
int32_t error_count;
} TypeEnv;
ModuleSet* active_type_modules;
Module* current_type_module;
AST* resolved_sizeof_expressions = NULL;
TypeInfo current_return_type;
int32_t inside_function = ((int32_t)(INT64_C(0)));
void mod_src_typecheck_flo_type_error(TypeEnv* env, AST* ast, char* message);


int mod_src_typecheck_flo_same_name(char* a_src, int32_t a_start, int32_t a_len, char* b_src, int32_t b_start, int32_t b_len) {
if ((a_len != b_len)) {
return 0;
}
if (mod_src_stdlib_cstr_flo_eq_n((a_src + a_start), (b_src + b_start), a_len)) {
return 1;
}
return 0;
}


int mod_src_typecheck_flo_is_narrowable_expr(AST* expr) {
if ((expr == NULL)) {
return 0;
}
if ((expr->kind == AST_VAR_REF)) {
return 1;
}
if ((expr->kind == AST_DOT_ACCESS)) {
return mod_src_typecheck_flo_is_narrowable_expr(expr->data._dot_access.object);
}
return 0;
}


int mod_src_typecheck_flo_same_narrow_expr(char* src, AST* a, AST* b) {
if (((a == NULL)  ||  (b == NULL))) {
return 0;
}
if ((a->kind != b->kind)) {
return 0;
}
if ((a->kind == AST_VAR_REF)) {
return mod_src_typecheck_flo_same_name(src, a->data._var_ref.name_start, a->data._var_ref.name_length, src, b->data._var_ref.name_start, b->data._var_ref.name_length);
}
if ((a->kind == AST_DOT_ACCESS)) {
if ((a->data._dot_access.field_length != b->data._dot_access.field_length)) {
return 0;
}
if (!(mod_src_stdlib_cstr_flo_eq_n((src + a->data._dot_access.field_start), (src + b->data._dot_access.field_start), a->data._dot_access.field_length))) {
return 0;
}
return mod_src_typecheck_flo_same_narrow_expr(src, a->data._dot_access.object, b->data._dot_access.object);
}
return 0;
}


void mod_src_typecheck_flo_copy_type(TypeInfo* dst, TypeInfo* src_type) {
mod_src_ast_flo_type_info_copy(dst, src_type);
}
int mod_src_typecheck_flo_resolve_type_alias(TypeEnv* env, TypeInfo* typeInfo, AST* ast);


int mod_src_typecheck_flo_copy_resolved_type(TypeEnv* env, TypeInfo* dst, TypeInfo* src_type, AST* ast) {
mod_src_typecheck_flo_copy_type(dst, src_type);
return mod_src_typecheck_flo_resolve_type_alias(env, dst, ast);
}


void mod_src_typecheck_flo_copy_type_atom(TypeAtom* dst, TypeAtom* src_type) {
mod_src_ast_flo_type_atom_copy(dst, src_type);
}


void mod_src_typecheck_flo_copy_type_to_atom(TypeAtom* dst, TypeInfo* src_type) {
mod_src_ast_flo_type_atom_from_info(dst, src_type);
}


void mod_src_typecheck_flo_copy_atom_to_type(TypeInfo* dst, TypeAtom* src_type) {
mod_src_ast_flo_type_info_from_atom(dst, src_type);
}


void mod_src_typecheck_flo_clear_union_type(TypeInfo* dst) {
dst->base = TOKEN_VOID;
dst->pointer_depth = ((int32_t)(INT64_C(0)));
dst->array_size = ((int32_t)(INT64_C(0)));
dst->arr_size_expr = NULL;
dst->name_start = ((int32_t)(INT64_C(0)));
dst->name_length = ((int32_t)(INT64_C(0)));
dst->name_src = NULL;
dst->is_nullable = 0;
dst->is_union = 1;
dst->union_count = ((int32_t)(INT64_C(0)));
}
int mod_src_typecheck_flo_types_match(TypeInfo* expected, TypeInfo* actual);


int mod_src_typecheck_flo_is_bool_type(TypeInfo* typeInfo) {
if ((typeInfo->is_nullable  ||  typeInfo->is_union)) {
return 0;
}
if ((((typeInfo->base == TOKEN_BOOL)  &&  (typeInfo->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (typeInfo->array_size == ((int32_t)(INT64_C(0)))))) {
return 1;
}
return 0;
}


int mod_src_typecheck_flo_is_pointer_like_type(TypeInfo* typeInfo) {
if (typeInfo->is_union) {
return 0;
}
return ((typeInfo->pointer_depth > ((int32_t)(INT64_C(0))))  ||  (typeInfo->array_size != ((int32_t)(INT64_C(0)))));
}


int mod_src_typecheck_flo_is_void_type(TypeInfo* typeInfo) {
if (typeInfo->is_union) {
return 0;
}
return (((!(typeInfo->is_nullable)  &&  (typeInfo->base == TOKEN_VOID))  &&  (typeInfo->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (typeInfo->array_size == ((int32_t)(INT64_C(0)))));
}


int mod_src_typecheck_flo_is_null_type(TypeInfo* typeInfo) {
if (typeInfo->is_union) {
return 0;
}
if ((((!(typeInfo->is_nullable)  &&  (typeInfo->base == TOKEN_VOID))  &&  (typeInfo->pointer_depth == ((int32_t)(INT64_C(1)))))  &&  (typeInfo->array_size == ((int32_t)(INT64_C(0)))))) {
return 1;
}
return (((!(typeInfo->is_nullable)  &&  (typeInfo->base == TOKEN_NULL))  &&  (typeInfo->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (typeInfo->array_size == ((int32_t)(INT64_C(0)))));
}


int mod_src_typecheck_flo_is_nullable_type(TypeInfo* typeInfo) {
return typeInfo->is_nullable;
}


int mod_src_typecheck_flo_type_atom_is_null(TypeAtom* atom) {
if ((((!(atom->is_nullable)  &&  (atom->base == TOKEN_VOID))  &&  (atom->pointer_depth == ((int32_t)(INT64_C(1)))))  &&  (atom->array_size == ((int32_t)(INT64_C(0)))))) {
return 1;
}
return (((!(atom->is_nullable)  &&  (atom->base == TOKEN_NULL))  &&  (atom->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (atom->array_size == ((int32_t)(INT64_C(0)))));
}


int32_t mod_src_typecheck_flo_union_has_null_member(TypeInfo* typeInfo) {
if (!(typeInfo->is_union)) {
return ((int32_t)(INT64_C(0)));
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < typeInfo->union_count)) {
if (mod_src_typecheck_flo_type_atom_is_null((typeInfo->union_members + i))) {
return flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return ((int32_t)(INT64_C(0)));
}
void mod_src_typecheck_flo_set_null_type(TypeInfo* out);


int mod_src_typecheck_flo_lower_nullable_to_semantic_union(TypeEnv* env, AST* ast, TypeInfo* typeInfo) {
if (!(typeInfo->is_nullable)) {
return 1;
}
if (((!(typeInfo->is_union)  &&  (typeInfo->array_size != ((int32_t)(INT64_C(0)))))  ||  (typeInfo->arr_size_expr != NULL))) {
mod_src_typecheck_flo_type_error(env, ast, "nullable arrays are not lowered yet");
return 0;
}
typeInfo->is_nullable = 0;
if (typeInfo->is_union) {
if ((mod_src_typecheck_flo_union_has_null_member(typeInfo) != ((int32_t)(INT64_C(0))))) {
return 1;
}
if ((typeInfo->union_count >= ((int32_t)(INT64_C(8))))) {
mod_src_typecheck_flo_type_error(env, ast, "semantic union supports at most 8 members");
return 0;
}
TypeInfo* null_type = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_set_null_type(null_type);
mod_src_typecheck_flo_copy_type_to_atom((typeInfo->union_members + typeInfo->union_count), null_type);
typeInfo->union_count = flower_add_i32(typeInfo->union_count, ((int32_t)(INT64_C(1))));
free(null_type);
return 1;
}
TypeInfo* original = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(original, typeInfo);
mod_src_typecheck_flo_clear_union_type(typeInfo);
mod_src_typecheck_flo_copy_type_to_atom((typeInfo->union_members + ((int32_t)(INT64_C(0)))), original);
typeInfo->union_count = ((int32_t)(INT64_C(1)));
TypeInfo* null_type = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_set_null_type(null_type);
mod_src_typecheck_flo_copy_type_to_atom((typeInfo->union_members + ((int32_t)(INT64_C(1)))), null_type);
typeInfo->union_count = ((int32_t)(INT64_C(2)));
free(original);
free(null_type);
return 1;
}


int mod_src_typecheck_flo_validate_nullable_type(TypeEnv* env, AST* ast, TypeInfo* typeInfo) {
return mod_src_typecheck_flo_lower_nullable_to_semantic_union(env, ast, typeInfo);
}


int mod_src_typecheck_flo_same_type_ignoring_nullability(TypeInfo* expected, TypeInfo* actual) {
if ((expected->base != actual->base)) {
return 0;
}
if ((expected->pointer_depth != actual->pointer_depth)) {
return 0;
}
if ((expected->base == TOKEN_IDENTIFIER)) {
return mod_src_typecheck_flo_same_name(expected->name_src, expected->name_start, expected->name_length, actual->name_src, actual->name_start, actual->name_length);
}
return 1;
}


int mod_src_typecheck_flo_can_accept_null(TypeInfo* typeInfo) {
if (mod_src_typecheck_flo_is_null_type(typeInfo)) {
return 1;
}
if ((mod_src_typecheck_flo_union_has_null_member(typeInfo) != ((int32_t)(INT64_C(0))))) {
return 1;
}
if (mod_src_typecheck_flo_is_nullable_type(typeInfo)) {
return 1;
}
return mod_src_typecheck_flo_is_pointer_like_type(typeInfo);
}


int mod_src_typecheck_flo_is_scalar_fixed_integer(TypeInfo* typeInfo) {
return (((((!(typeInfo->is_union)  &&  !(typeInfo->is_nullable))  &&  (typeInfo->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (typeInfo->array_size == ((int32_t)(INT64_C(0)))))  &&  (typeInfo->arr_size_expr == NULL))  &&  (mod_src_ast_flo_integer_type_width(typeInfo->base) != ((int32_t)(INT64_C(0)))));
}


int mod_src_typecheck_flo_is_integer_type(TypeInfo* typeInfo) {
if (typeInfo->is_union) {
return 0;
}
return (((!(typeInfo->is_nullable)  &&  ((typeInfo->base == TOKEN_I32)  ||  (typeInfo->base == TOKEN_CHAR)))  &&  (typeInfo->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (typeInfo->array_size == ((int32_t)(INT64_C(0)))));
}


int mod_src_typecheck_flo_is_decimal_type(TypeInfo* typeInfo) {
if (typeInfo->is_union) {
return 0;
}
return (((!(typeInfo->is_nullable)  &&  ((typeInfo->base == TOKEN_FLOAT)  ||  (typeInfo->base == TOKEN_DOUBLE)))  &&  (typeInfo->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (typeInfo->array_size == ((int32_t)(INT64_C(0)))));
}


int mod_src_typecheck_flo_is_condition_type(TypeInfo* typeInfo) {
return (((mod_src_typecheck_flo_is_bool_type(typeInfo)  ||  mod_src_typecheck_flo_is_scalar_fixed_integer(typeInfo))  ||  mod_src_typecheck_flo_is_integer_type(typeInfo))  ||  mod_src_typecheck_flo_is_pointer_like_type(typeInfo));
}


int mod_src_typecheck_flo_is_string_type(TypeInfo* typeInfo) {
if (typeInfo->is_union) {
return 0;
}
return (((!(typeInfo->is_nullable)  &&  (typeInfo->base == TOKEN_STRING))  &&  (typeInfo->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (typeInfo->array_size == ((int32_t)(INT64_C(0)))));
}


int mod_src_typecheck_flo_is_cstr_type(TypeInfo* typeInfo) {
if (typeInfo->is_union) {
return 0;
}
return (((!(typeInfo->is_nullable)  &&  (typeInfo->base == TOKEN_CHAR))  &&  (typeInfo->pointer_depth == ((int32_t)(INT64_C(1)))))  &&  (typeInfo->array_size == ((int32_t)(INT64_C(0)))));
}


int mod_src_typecheck_flo_is_numeric_type(TypeInfo* typeInfo) {
if (typeInfo->is_union) {
return 0;
}
return (((!(typeInfo->is_nullable)  &&  (((typeInfo->base == TOKEN_I32)  ||  (typeInfo->base == TOKEN_FLOAT))  ||  (typeInfo->base == TOKEN_DOUBLE)))  &&  (typeInfo->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (typeInfo->array_size == ((int32_t)(INT64_C(0)))));
}


int mod_src_typecheck_flo_is_printable_type(TypeInfo* typeInfo) {
return (((((mod_src_typecheck_flo_is_string_type(typeInfo)  ||  mod_src_typecheck_flo_is_cstr_type(typeInfo))  ||  mod_src_typecheck_flo_is_bool_type(typeInfo))  ||  mod_src_typecheck_flo_is_scalar_fixed_integer(typeInfo))  ||  mod_src_typecheck_flo_is_integer_type(typeInfo))  ||  mod_src_typecheck_flo_is_decimal_type(typeInfo));
}


int32_t mod_src_typecheck_flo_numeric_rank(TypeInfo* typeInfo) {
if ((typeInfo->base == TOKEN_I32)) {
return ((int32_t)(INT64_C(1)));
}
if ((typeInfo->base == TOKEN_FLOAT)) {
return ((int32_t)(INT64_C(2)));
}
if ((typeInfo->base == TOKEN_DOUBLE)) {
return ((int32_t)(INT64_C(3)));
}
return ((int32_t)(INT64_C(0)));
}


int mod_src_typecheck_flo_can_widen_numeric(TypeInfo* expected, TypeInfo* actual) {
if ((!(mod_src_typecheck_flo_is_numeric_type(expected))  ||  !(mod_src_typecheck_flo_is_numeric_type(actual)))) {
return 0;
}
return (mod_src_typecheck_flo_numeric_rank(actual) <= mod_src_typecheck_flo_numeric_rank(expected));
}


int mod_src_typecheck_flo_can_implicitly_convert(TypeInfo* expected, TypeInfo* actual) {
if (expected->is_union) {
return mod_src_typecheck_flo_types_match(expected, actual);
}
if (actual->is_union) {
return 0;
}
if (mod_src_typecheck_flo_types_match(expected, actual)) {
return 1;
}
if (mod_src_typecheck_flo_can_widen_numeric(expected, actual)) {
return 1;
}
return 0;
}


int mod_src_typecheck_flo_can_explicitly_convert(TypeInfo* target, TypeInfo* value) {
if (target->is_union) {
return mod_src_typecheck_flo_types_match(target, value);
}
if (value->is_union) {
return 0;
}
if (mod_src_typecheck_flo_types_match(target, value)) {
return 1;
}
if (mod_src_typecheck_flo_same_type_ignoring_nullability(target, value)) {
if ((mod_src_typecheck_flo_is_nullable_type(target)  ||  mod_src_typecheck_flo_is_nullable_type(value))) {
return 1;
}
}
if ((mod_src_typecheck_flo_is_scalar_fixed_integer(target)  &&  mod_src_typecheck_flo_is_scalar_fixed_integer(value))) {
return 1;
}
if ((mod_src_typecheck_flo_is_bool_type(target)  &&  mod_src_typecheck_flo_is_scalar_fixed_integer(value))) {
return 1;
}
if ((mod_src_typecheck_flo_is_scalar_fixed_integer(target)  &&  mod_src_typecheck_flo_is_bool_type(value))) {
return 1;
}
if (((mod_src_typecheck_flo_is_integer_type(target)  ||  mod_src_typecheck_flo_is_decimal_type(target))  &&  (mod_src_typecheck_flo_is_integer_type(value)  ||  mod_src_typecheck_flo_is_decimal_type(value)))) {
return 1;
}
if ((mod_src_typecheck_flo_is_string_type(target)  &&  mod_src_typecheck_flo_is_cstr_type(value))) {
return 1;
}
if ((mod_src_typecheck_flo_is_cstr_type(target)  &&  mod_src_typecheck_flo_is_string_type(value))) {
return 1;
}
return 0;
}


int mod_src_typecheck_flo_can_convert_either_way(TypeInfo* left, TypeInfo* right) {
return (mod_src_typecheck_flo_can_implicitly_convert(left, right)  ||  mod_src_typecheck_flo_can_implicitly_convert(right, left));
}


void mod_src_typecheck_flo_force_string_literal_lowering(AST* expr) {
if (((expr != NULL)  &&  (expr->kind == AST_STRING_LIT))) {
expr->data._string.lower_kind = STRING_LOWER_STRING;
}
}


int mod_src_typecheck_flo_allow_string_literal_for_target(AST* expr, TypeInfo* expected) {
if (((expr == NULL)  ||  (expr->kind != AST_STRING_LIT))) {
return 0;
}
TypeInfo* lowered_target = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(lowered_target, expected);
lowered_target->is_nullable = 0;
if (mod_src_typecheck_flo_is_cstr_type(lowered_target)) {
expr->data._string.lower_kind = STRING_LOWER_CSTR;
free(lowered_target);
return 1;
}
if (mod_src_typecheck_flo_is_string_type(lowered_target)) {
expr->data._string.lower_kind = STRING_LOWER_STRING;
free(lowered_target);
return 1;
}
free(lowered_target);
return 0;
}


int mod_src_typecheck_flo_builtin_expects_cstr_arg(char* src, int32_t start, int32_t length, int32_t index) {
if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "printf", ((int32_t)(INT64_C(6)))))) {
return (index == ((int32_t)(INT64_C(0))));
}
else if (((length == ((int32_t)(INT64_C(7))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "fprintf", ((int32_t)(INT64_C(7)))))) {
return (index == ((int32_t)(INT64_C(1))));
}
else if (((length == ((int32_t)(INT64_C(8))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "snprintf", ((int32_t)(INT64_C(8)))))) {
return (index == ((int32_t)(INT64_C(2))));
}
else if (((length == ((int32_t)(INT64_C(5))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "fopen", ((int32_t)(INT64_C(5)))))) {
return ((index == ((int32_t)(INT64_C(0))))  ||  (index == ((int32_t)(INT64_C(1)))));
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "system", ((int32_t)(INT64_C(6)))))) {
return (index == ((int32_t)(INT64_C(0))));
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "getenv", ((int32_t)(INT64_C(6)))))) {
return (index == ((int32_t)(INT64_C(0))));
}
else if (((length == ((int32_t)(INT64_C(8))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "realpath", ((int32_t)(INT64_C(8)))))) {
return (index == ((int32_t)(INT64_C(0))));
}
return 0;
}


void mod_src_typecheck_flo_annotate_builtin_cstr_args(AST* args, char* src, int32_t start, int32_t length) {
AST* arg = args;
int32_t index = ((int32_t)(INT64_C(0)));
while ((arg != NULL)) {
if ((mod_src_typecheck_flo_builtin_expects_cstr_arg(src, start, length, index)  &&  (arg->kind == AST_STRING_LIT))) {
arg->data._string.lower_kind = STRING_LOWER_CSTR;
}
arg = arg->next;
index = flower_add_i32(index, ((int32_t)(INT64_C(1))));
}
}


int32_t mod_src_typecheck_flo_wider_numeric_base(TypeInfo* left, TypeInfo* right) {
if (((left->base == TOKEN_DOUBLE)  ||  (right->base == TOKEN_DOUBLE))) {
return TOKEN_DOUBLE;
}
if (((left->base == TOKEN_FLOAT)  ||  (right->base == TOKEN_FLOAT))) {
return TOKEN_FLOAT;
}
return TOKEN_I32;
}


void mod_src_typecheck_flo_set_plain_type(TypeInfo* out, int32_t base) {
out->base = base;
out->pointer_depth = ((int32_t)(INT64_C(0)));
out->array_size = ((int32_t)(INT64_C(0)));
out->arr_size_expr = NULL;
out->is_nullable = 0;
out->name_start = ((int32_t)(INT64_C(0)));
out->name_length = ((int32_t)(INT64_C(0)));
out->name_src = NULL;
out->is_union = 0;
out->union_count = ((int32_t)(INT64_C(0)));
}


void mod_src_typecheck_flo_set_cstr_type(TypeInfo* out) {
out->base = TOKEN_CHAR;
out->pointer_depth = ((int32_t)(INT64_C(1)));
out->array_size = ((int32_t)(INT64_C(0)));
out->arr_size_expr = NULL;
out->is_nullable = 0;
out->name_start = ((int32_t)(INT64_C(0)));
out->name_length = ((int32_t)(INT64_C(0)));
out->name_src = NULL;
out->is_union = 0;
out->union_count = ((int32_t)(INT64_C(0)));
}


void mod_src_typecheck_flo_set_null_type(TypeInfo* out) {
out->base = TOKEN_VOID;
out->pointer_depth = ((int32_t)(INT64_C(1)));
out->array_size = ((int32_t)(INT64_C(0)));
out->arr_size_expr = NULL;
out->is_nullable = 0;
out->name_start = ((int32_t)(INT64_C(0)));
out->name_length = ((int32_t)(INT64_C(0)));
out->name_src = NULL;
out->is_union = 0;
out->union_count = ((int32_t)(INT64_C(0)));
}


int mod_src_typecheck_flo_is_comparison_op(int32_t kind) {
return ((((((kind == TOKEN_GT)  ||  (kind == TOKEN_LT))  ||  (kind == TOKEN_NEQ))  ||  (kind == TOKEN_LEQ))  ||  (kind == TOKEN_GEQ))  ||  (kind == TOKEN_COMP));
}


int mod_src_typecheck_flo_is_logical_op(int32_t kind) {
return ((kind == TOKEN_AND)  ||  (kind == TOKEN_OR));
}


int mod_src_typecheck_flo_can_decay_array_to_pointer(TypeInfo* expected, TypeInfo* actual) {
if (((actual->array_size == ((int32_t)(INT64_C(0))))  ||  (expected->array_size != ((int32_t)(INT64_C(0)))))) {
return 0;
}
if ((expected->base != actual->base)) {
return 0;
}
if ((expected->pointer_depth != flower_add_i32(actual->pointer_depth, ((int32_t)(INT64_C(1)))))) {
return 0;
}
if ((expected->base == TOKEN_IDENTIFIER)) {
if (!(mod_src_typecheck_flo_same_name(expected->name_src, expected->name_start, expected->name_length, actual->name_src, actual->name_start, actual->name_length))) {
return 0;
}
}
return 1;
}


int mod_src_typecheck_flo_can_pass_arg(TypeInfo* expected, TypeInfo* actual) {
if (mod_src_typecheck_flo_can_implicitly_convert(expected, actual)) {
return 1;
}
if (mod_src_typecheck_flo_can_decay_array_to_pointer(expected, actual)) {
return 1;
}
return 0;
}


int mod_src_typecheck_flo_type_atom_matches_union_info(TypeAtom* atom, TypeInfo* info) {
if (info->is_union) {
return 0;
}
if ((atom->base != info->base)) {
return 0;
}
if ((atom->pointer_depth != info->pointer_depth)) {
return 0;
}
if ((atom->array_size != info->array_size)) {
return 0;
}
if ((atom->is_nullable != info->is_nullable)) {
return 0;
}
if ((atom->base == TOKEN_IDENTIFIER)) {
return mod_src_typecheck_flo_same_name(atom->name_src, atom->name_start, atom->name_length, info->name_src, info->name_start, info->name_length);
}
return 1;
}


int32_t mod_src_typecheck_flo_find_union_member_index(TypeInfo* union_type, TypeInfo* target) {
if (!(union_type->is_union)) {
return ((int32_t)(INT64_C(0)));
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < union_type->union_count)) {
if (mod_src_typecheck_flo_type_atom_matches_union_info((union_type->union_members + i), target)) {
return flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return ((int32_t)(INT64_C(0)));
}


void mod_src_typecheck_flo_push_union_narrow(TypeEnv* env, char* src, AST* expr, TypeInfo* target, TypeInfo* union_type, int32_t member_index) {
if ((env->narrow_count >= ((int32_t)(INT64_C(2048))))) {
return;}
if (((expr == NULL)  ||  !(mod_src_typecheck_flo_is_narrowable_expr(expr)))) {
return;}
NarrowInfo* info = (env->narrowings + env->narrow_count);
info->src = src;
info->name_start = ((int32_t)(INT64_C(0)));
info->name_length = ((int32_t)(INT64_C(0)));
info->expr = expr;
mod_src_typecheck_flo_copy_type(&(info->narrowed_type), target);
mod_src_typecheck_flo_copy_type(&(info->union_source_type), union_type);
info->kind = NARROW_UNION_MEMBER;
info->union_member_index = member_index;
env->narrow_count = flower_add_i32(env->narrow_count, ((int32_t)(INT64_C(1))));
}


int32_t mod_src_typecheck_flo_lookup_union_narrow_index(TypeEnv* env, char* src, AST* expr, TypeInfo* target, TypeInfo* union_type) {
if (((expr == NULL)  ||  !(mod_src_typecheck_flo_is_narrowable_expr(expr)))) {
return ((int32_t)(INT64_C(0)));
}
int32_t i = env->narrow_count;
while ((i > ((int32_t)(INT64_C(0))))) {
i = flower_sub_i32(i, ((int32_t)(INT64_C(1))));
NarrowInfo* info = (env->narrowings + i);
if (((((info->kind == NARROW_UNION_MEMBER)  &&  (info->src == src))  &&  (info->expr != NULL))  &&  mod_src_typecheck_flo_same_narrow_expr(src, info->expr, expr))) {
if ((mod_src_typecheck_flo_types_match(&(info->narrowed_type), target)  &&  mod_src_typecheck_flo_types_match(&(info->union_source_type), union_type))) {
return info->union_member_index;
}
}
}
return ((int32_t)(INT64_C(0)));
}


int mod_src_typecheck_flo_union_atom_exact_match(TypeAtom* a, TypeAtom* b) {
if ((a->base != b->base)) {
return 0;
}
if ((a->pointer_depth != b->pointer_depth)) {
return 0;
}
if ((a->array_size != b->array_size)) {
return 0;
}
if ((a->is_nullable != b->is_nullable)) {
return 0;
}
int32_t a_id = mod_src_type_bridge_flo_builtin_atom_id(a);
int32_t b_id = mod_src_type_bridge_flo_builtin_atom_id(b);
if (((a_id != ((int32_t)(INT64_C(0))))  &&  (b_id != ((int32_t)(INT64_C(0)))))) {
return (a_id == b_id);
}
if ((a->base == TOKEN_IDENTIFIER)) {
return mod_src_typecheck_flo_same_name(a->name_src, a->name_start, a->name_length, b->name_src, b->name_start, b->name_length);
}
return 1;
}


int mod_src_typecheck_flo_union_types_exact_match(TypeInfo* expected, TypeInfo* actual) {
if ((!(expected->is_union)  ||  !(actual->is_union))) {
return 0;
}
if ((expected->union_count != actual->union_count)) {
return 0;
}
int32_t expected_id = mod_src_type_bridge_flo_builtin_union_id(expected);
int32_t actual_id = mod_src_type_bridge_flo_builtin_union_id(actual);
if (((expected_id != ((int32_t)(INT64_C(0))))  &&  (actual_id != ((int32_t)(INT64_C(0)))))) {
return (expected_id == actual_id);
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < expected->union_count)) {
if (!(mod_src_typecheck_flo_union_atom_exact_match((expected->union_members + i), (actual->union_members + i)))) {
return 0;
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return 1;
}


int mod_src_typecheck_flo_types_match(TypeInfo* expected, TypeInfo* actual) {
if ((expected->is_union  &&  actual->is_union)) {
return mod_src_typecheck_flo_union_types_exact_match(expected, actual);
}
if (expected->is_union) {
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < expected->union_count)) {
TypeInfo* member = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_atom_to_type(member, (expected->union_members + i));
if (actual->is_union) {
if (mod_src_typecheck_flo_types_match(member, actual)) {
free(member);
return 1;
}
}
else if (mod_src_typecheck_flo_types_match(member, actual)) {
free(member);
return 1;
}
free(member);
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return 0;
}
if (actual->is_union) {
return 0;
}
if (mod_src_typecheck_flo_is_null_type(expected)) {
return mod_src_typecheck_flo_can_accept_null(actual);
}
if (mod_src_typecheck_flo_is_null_type(actual)) {
return mod_src_typecheck_flo_can_accept_null(expected);
}
if ((mod_src_typecheck_flo_is_nullable_type(expected)  ||  mod_src_typecheck_flo_is_nullable_type(actual))) {
if (!(mod_src_typecheck_flo_same_type_ignoring_nullability(expected, actual))) {
return 0;
}
if (mod_src_typecheck_flo_is_nullable_type(expected)) {
return 1;
}
return 0;
}
if ((mod_src_typecheck_flo_is_decimal_type(expected)  &&  mod_src_typecheck_flo_is_decimal_type(actual))) {
return 1;
}
if (((((expected->array_size == ((int32_t)(INT64_C(0))))  &&  (actual->array_size == ((int32_t)(INT64_C(0)))))  &&  (expected->arr_size_expr == NULL))  &&  (actual->arr_size_expr == NULL))) {
int32_t expected_id = mod_src_type_bridge_flo_builtin_type_id(expected);
int32_t actual_id = mod_src_type_bridge_flo_builtin_type_id(actual);
if (((expected_id != ((int32_t)(INT64_C(0))))  &&  (actual_id != ((int32_t)(INT64_C(0)))))) {
return (expected_id == actual_id);
}
}
if ((expected->base != actual->base)) {
return 0;
}
if ((expected->pointer_depth != actual->pointer_depth)) {
return 0;
}
if ((expected->base == TOKEN_IDENTIFIER)) {
return mod_src_typecheck_flo_same_name(expected->name_src, expected->name_start, expected->name_length, actual->name_src, actual->name_start, actual->name_length);
}
return 1;
}


void mod_src_typecheck_flo_type_error(TypeEnv* env, AST* ast, char* message) {
if ((((ast != NULL)  &&  (ast->src != NULL))  &&  (ast->filename != NULL))) {
int32_t line = mod_src_token_flo_get_line(ast->src, ast->start);
int32_t col = mod_src_token_flo_get_col(ast->src, ast->start);
printf("%s%s:%d:%d: error:%s %s\n", RED, ast->filename, line, col, RESET, message);
}
else {
printf("%serror:%s %s\n", RED, RESET, message);
}
env->error_count = flower_add_i32(env->error_count, ((int32_t)(INT64_C(1))));
}


void mod_src_typecheck_flo_conversion_error(TypeEnv* env, AST* ast, TypeInfo* expected, TypeInfo* actual, char* context) {
if ((!(mod_src_typecheck_flo_is_scalar_fixed_integer(expected))  ||  !(mod_src_typecheck_flo_is_scalar_fixed_integer(actual)))) {
mod_src_typecheck_flo_type_error(env, ast, context);
return;}
if ((expected->base == actual->base)) {
mod_src_typecheck_flo_type_error(env, ast, context);
return;}
int32_t expected_width = mod_src_ast_flo_integer_type_width(expected->base);
int32_t actual_width = mod_src_ast_flo_integer_type_width(actual->base);
int signedness_changed = (mod_src_ast_flo_integer_type_signed(expected->base) != mod_src_ast_flo_integer_type_signed(actual->base));
char* reason = "implicit integer signedness change";
if ((expected_width > actual_width)) {
if (signedness_changed) {
reason = "implicit integer widening with signedness change";
}
else {
reason = "implicit integer widening";
}
}
else if ((expected_width < actual_width)) {
if (signedness_changed) {
reason = "implicit integer narrowing with signedness change";
}
else {
reason = "implicit integer narrowing";
}
}
char message[512];
snprintf(message, ((uint64_t)sizeof(message)), "%s: %s from %s to %s; use an explicit cast", context, reason, mod_src_ast_flo_integer_type_name(actual->base), mod_src_ast_flo_integer_type_name(expected->base));
mod_src_typecheck_flo_type_error(env, ast, message);
}
void mod_src_typecheck_flo_register_struct(TypeEnv* env, AST* ast, char* src);
void mod_src_typecheck_flo_register_union(TypeEnv* env, AST* ast, char* src);
void mod_src_typecheck_flo_register_func(TypeEnv* env, AST* ast, char* src);
void mod_src_typecheck_flo_register_var(TypeEnv* env, AST* ast, char* src);
void mod_src_typecheck_flo_register_params(TypeEnv* env, AST* ast, char* src);
void mod_src_typecheck_flo_register_type_alias(TypeEnv* env, AST* ast, char* src);
void mod_src_typecheck_flo_walk_statement_list(TypeEnv* env, AST* list, char* src);
void mod_src_typecheck_flo_typecheck_statement(TypeEnv* env, AST* ast, char* src);
StructInfo* mod_src_typecheck_flo_lookup_struct(TypeEnv* env, char* src, int32_t start, int32_t length);
FieldInfo* mod_src_typecheck_flo_lookup_field(TypeEnv* env, StructInfo* info, char* src, int32_t start, int32_t length);
int32_t mod_src_typecheck_flo_lookup_func_return_type_in_module(TypeEnv* env, char* module_src, char* call_src, int32_t start, int32_t length, TypeInfo* out);
AliasInfo* mod_src_typecheck_flo_lookup_alias(TypeEnv* env, char* src, int32_t start, int32_t length);
int32_t mod_src_typecheck_flo_resolve_expr(TypeEnv* env, AST* expr, TypeInfo* out, char* src);
void mod_src_typecheck_flo_resolve_expr_list(TypeEnv* env, AST* list, char* src);
int32_t mod_src_typecheck_flo_resolve_expr_with_expected(TypeEnv* env, AST* expr, TypeInfo* out, char* src, TypeInfo* expected);
int32_t mod_src_typecheck_flo_resolve_expr_expected(TypeEnv* env, AST* expr, TypeInfo* expected, TypeInfo* out, char* src);
int32_t mod_src_typecheck_flo_resolve_dot(TypeEnv* env, AST* expr, TypeInfo* out, char* src);
int32_t mod_src_typecheck_flo_resolve_alias_call(TypeEnv* env, AST* expr, TypeInfo* out, char* src);
int mod_src_typecheck_flo_resolve_type_alias_depth(TypeEnv* env, TypeInfo* typeInfo, AST* ast, int32_t depth);
int mod_src_typecheck_flo_resolve_parameter_types(TypeEnv* env, AST* params);
void mod_src_typecheck_flo_type_error(TypeEnv* env, AST* ast, char* message);


StructInfo* mod_src_typecheck_flo_find_registered_definition(TypeEnv* env, AST* declaration) {
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < env->struct_count)) {
StructInfo* info = (env->structs + i);
if ((info->declaration == declaration)) {
return info;
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return NULL;
}


void mod_src_typecheck_flo_register_named_declaration(TypeEnv* env, AST* declaration, char* src) {
if ((mod_src_typecheck_flo_find_registered_definition(env, declaration) != NULL)) {
return;}
if ((env->struct_count >= ((int32_t)(INT64_C(1024))))) {
mod_src_typecheck_flo_type_error(env, declaration, "type environment struct table overflow");
return;}
StructInfo* info = (env->structs + env->struct_count);
info->src = src;
info->declaration = declaration;
info->field_count = ((int32_t)(INT64_C(0)));
info->is_raw_union = (declaration->kind == AST_UNION_DEF);
if (info->is_raw_union) {
info->name_start = declaration->data._union_def.name_start;
info->name_length = declaration->data._union_def.name_length;
}
else {
info->name_start = declaration->data._struct_def.name_start;
info->name_length = declaration->data._struct_def.name_length;
}
info->semantic_type_id = mod_src_type_store_flo_named_type(flower_add_i32(env->struct_count, ((int32_t)(INT64_C(1)))), info->is_raw_union);
env->struct_count = flower_add_i32(env->struct_count, ((int32_t)(INT64_C(1))));
}


void mod_src_typecheck_flo_collect_named_declarations(TypeEnv* env, AST* ast, char* src) {
AST* curr = ast;
while ((curr != NULL)) {
AST* declaration = curr;
if ((curr->kind == AST_PROP)) {
declaration = curr->data._prop.decl;
}
if ((declaration != NULL)) {
if (((declaration->kind == AST_STRUCT_DEF)  ||  (declaration->kind == AST_UNION_DEF))) {
mod_src_typecheck_flo_register_named_declaration(env, declaration, src);
}
}
curr = curr->next;
}
}


void mod_src_typecheck_flo_typecheck_collect(TypeEnv* env, AST* ast, char* src) {
AST* curr = ast;
while ((curr != NULL)) {
if ((curr->kind == AST_STRUCT_DEF)) {
mod_src_typecheck_flo_register_struct(env, curr, src);
}
else if ((curr->kind == AST_UNION_DEF)) {
mod_src_typecheck_flo_register_union(env, curr, src);
}
else if ((curr->kind == AST_FUNC_DEF)) {
mod_src_typecheck_flo_register_func(env, curr, src);
}
else if ((curr->kind == AST_FORWARD)) {
if (curr->data._forward.is_func) {
if (!(mod_src_typecheck_flo_resolve_parameter_types(env, curr->data._forward.params))) {
return;}
}
}
else if ((curr->kind == AST_TYPE_ALIAS)) {
mod_src_typecheck_flo_register_type_alias(env, curr, src);
}
else if (((curr->kind == AST_PROP)  &&  (curr->data._prop.decl != NULL))) {
AST* decl = curr->data._prop.decl;
if ((decl->kind == AST_FUNC_DEF)) {
mod_src_typecheck_flo_register_func(env, decl, src);
}
else if ((decl->kind == AST_STRUCT_DEF)) {
mod_src_typecheck_flo_register_struct(env, decl, src);
}
else if ((decl->kind == AST_UNION_DEF)) {
mod_src_typecheck_flo_register_union(env, decl, src);
}
else if ((decl->kind == AST_TYPE_ALIAS)) {
mod_src_typecheck_flo_register_type_alias(env, decl, src);
}
}
else if ((curr->kind == AST_VAR_DECL)) {
mod_src_typecheck_flo_register_var(env, curr, src);
}
curr = curr->next;
}
}


void mod_src_typecheck_flo_complete_named_fields(TypeEnv* env, AST* ast, char* src, AST* fields) {
StructInfo* info = mod_src_typecheck_flo_find_registered_definition(env, ast);
if ((info == NULL)) {
mod_src_typecheck_flo_type_error(env, ast, "internal error: named type was not registered");
return;}
info->field_count = ((int32_t)(INT64_C(0)));
AST* field = fields;
while ((field != NULL)) {
if ((info->field_count >= ((int32_t)(INT64_C(128))))) {
mod_src_typecheck_flo_type_error(env, field, "type environment field table overflow");
return;}
FieldInfo* finfo = (info->fields + info->field_count);
finfo->src = src;
finfo->name_start = field->data._struct_field.name_start;
finfo->name_length = field->data._struct_field.name_length;
mod_src_typecheck_flo_copy_type(&(finfo->typeInfo), &(field->data._struct_field.typeInfo));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, &(finfo->typeInfo), field))) {
return;}
mod_src_typecheck_flo_copy_type(&(field->data._struct_field.typeInfo), &(finfo->typeInfo));
if ((info->is_raw_union  &&  finfo->typeInfo.is_union)) {
mod_src_typecheck_flo_type_error(env, field, "semantic union fields are not lowered yet");
}
finfo->is_hidden = field->data._struct_field.is_hidden;
finfo->is_frozen = field->data._struct_field.is_frozen;
finfo->is_readonly = field->data._struct_field.is_readonly;
info->field_count = flower_add_i32(info->field_count, ((int32_t)(INT64_C(1))));
field = field->next;
}
}


void mod_src_typecheck_flo_register_struct(TypeEnv* env, AST* ast, char* src) {
mod_src_typecheck_flo_complete_named_fields(env, ast, src, ast->data._struct_def.fields);
}


void mod_src_typecheck_flo_register_union(TypeEnv* env, AST* ast, char* src) {
mod_src_typecheck_flo_complete_named_fields(env, ast, src, ast->data._union_def.fields);
}


int mod_src_typecheck_flo_resolve_parameter_types(TypeEnv* env, AST* params) {
AST* param = params;
while ((param != NULL)) {
TypeInfo* resolved = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(resolved, &(param->data._func_params.typeInfo));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, resolved, param))) {
free(resolved);
return 0;
}
mod_src_typecheck_flo_copy_type(&(param->data._func_params.typeInfo), resolved);
free(resolved);
param = param->next;
}
return 1;
}


void mod_src_typecheck_flo_register_func(TypeEnv* env, AST* ast, char* src) {
if ((env->func_count >= ((int32_t)(INT64_C(1024))))) {
mod_src_typecheck_flo_type_error(env, ast, "type environment struct table overflow");
return;}
if (!(mod_src_typecheck_flo_resolve_parameter_types(env, ast->data._func_def.params))) {
return;}
FuncInfo* info = (env->funcs + env->func_count);
info->src = src;
info->name_start = ast->data._func_def.name_start;
info->name_length = ast->data._func_def.name_length;
info->params = ast->data._func_def.params;
mod_src_typecheck_flo_copy_type(&(info->return_type), &(ast->data._func_def.return_type));
mod_src_typecheck_flo_resolve_type_alias(env, &(info->return_type), ast);
env->func_count = flower_add_i32(env->func_count, ((int32_t)(INT64_C(1))));
}


int mod_src_typecheck_flo_resolve_variable_declaration(TypeEnv* env, AST* ast) {
ast->data._var_decl.semantic_type_id = ((int32_t)(INT64_C(0)));
TypeInfo* resolved = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(resolved, &(ast->data._var_decl.typeInfo));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, resolved, ast))) {
free(resolved);
return 0;
}
mod_src_typecheck_flo_copy_type(&(ast->data._var_decl.typeInfo), resolved);
ast->data._var_decl.semantic_type_id = mod_src_type_bridge_flo_builtin_type_id(resolved);
free(resolved);
return 1;
}


void mod_src_typecheck_flo_register_var(TypeEnv* env, AST* ast, char* src) {
if ((ast == NULL)) {
return;}
if ((env->var_count >= ((int32_t)(INT64_C(2048))))) {
mod_src_typecheck_flo_type_error(env, ast, "type environment struct table overflow");
return;}
if (!(mod_src_typecheck_flo_resolve_variable_declaration(env, ast))) {
return;}
VarInfo* info = (env->vars + env->var_count);
info->src = src;
info->name_start = ast->data._var_decl.name_start;
info->name_length = ast->data._var_decl.name_length;
mod_src_typecheck_flo_copy_type(&(info->typeInfo), &(ast->data._var_decl.typeInfo));
info->binding_kind = VAR_BINDING_BASE;
env->var_count = flower_add_i32(env->var_count, ((int32_t)(INT64_C(1))));
}


void mod_src_typecheck_flo_register_params(TypeEnv* env, AST* fnc, char* src) {
AST* param = fnc->data._func_def.params;
while ((param != NULL)) {
if ((env->var_count >= ((int32_t)(INT64_C(2048))))) {
mod_src_typecheck_flo_type_error(env, fnc, "type environment struct table overflow");
return;}
VarInfo* info = (env->vars + env->var_count);
info->src = src;
info->name_start = param->data._func_params.name_start;
info->name_length = param->data._func_params.name_length;
mod_src_typecheck_flo_copy_type(&(info->typeInfo), &(param->data._func_params.typeInfo));
info->binding_kind = VAR_BINDING_BASE;
mod_src_typecheck_flo_resolve_type_alias(env, &(info->typeInfo), param);
info->binding_kind = VAR_BINDING_BASE;
env->var_count = flower_add_i32(env->var_count, ((int32_t)(INT64_C(1))));
param = param->next;
}
}


void mod_src_typecheck_flo_register_type_alias(TypeEnv* env, AST* ast, char* src) {
if ((env->alias_count >= ((int32_t)(INT64_C(512))))) {
mod_src_typecheck_flo_type_error(env, ast, "type environment alias table overflow");
return;}
AliasInfo* info = (env->aliases + env->alias_count);
info->src = src;
info->name_start = ast->data._type_alias.name_start;
info->name_length = ast->data._type_alias.name_length;
mod_src_typecheck_flo_copy_type(&(info->target), &(ast->data._type_alias.target));
env->alias_count = flower_add_i32(env->alias_count, ((int32_t)(INT64_C(1))));
}
int32_t mod_src_typecheck_flo_lookup_var_type(TypeEnv* env, char* src, int32_t start, int32_t length, TypeInfo* out);
int32_t mod_src_typecheck_flo_lookup_func_return_type(TypeEnv* env, char* src, int32_t start, int32_t length, TypeInfo* out);
FuncInfo* mod_src_typecheck_flo_lookup_func_info(TypeEnv* env, char* src, int32_t start, int32_t length);
FuncInfo* mod_src_typecheck_flo_lookup_func_in_module(TypeEnv* env, char* module_src, char* call_src, int32_t start, int32_t length);
int32_t mod_src_typecheck_flo_check_call_args(TypeEnv* env, AST* call_ast, AST* args, AST* params, char* src);


void mod_src_typecheck_flo_resolve_expr_list(TypeEnv* env, AST* list, char* src) {
AST* curr = list;
while ((curr != NULL)) {
TypeInfo* tmp = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_resolve_expr(env, curr, tmp, src);
free(tmp);
curr = curr->next;
}
}


int mod_src_typecheck_flo_resolve_builtin_c_call(TypeEnv* env, AST* expr, TypeInfo* out, char* src) {
int32_t start = expr->data._func_call.name_start;
int32_t length = expr->data._func_call.name_length;
int32_t return_kind = ((int32_t)(INT64_C(0)));
if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "printf", ((int32_t)(INT64_C(6)))))) {
return_kind = ((int32_t)(INT64_C(1)));
}
else if (((length == ((int32_t)(INT64_C(7))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "fprintf", ((int32_t)(INT64_C(7)))))) {
return_kind = ((int32_t)(INT64_C(1)));
}
else if (((length == ((int32_t)(INT64_C(8))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "snprintf", ((int32_t)(INT64_C(8)))))) {
return_kind = ((int32_t)(INT64_C(1)));
}
else if (((length == ((int32_t)(INT64_C(7))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "tolower", ((int32_t)(INT64_C(7)))))) {
return_kind = ((int32_t)(INT64_C(1)));
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "system", ((int32_t)(INT64_C(6)))))) {
return_kind = ((int32_t)(INT64_C(1)));
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "fflush", ((int32_t)(INT64_C(6)))))) {
return_kind = ((int32_t)(INT64_C(1)));
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "fclose", ((int32_t)(INT64_C(6)))))) {
return_kind = ((int32_t)(INT64_C(1)));
}
else if (((length == ((int32_t)(INT64_C(8))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "realpath", ((int32_t)(INT64_C(8)))))) {
return_kind = ((int32_t)(INT64_C(2)));
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "getcwd", ((int32_t)(INT64_C(6)))))) {
return_kind = ((int32_t)(INT64_C(2)));
}
else if (((length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "getenv", ((int32_t)(INT64_C(6)))))) {
return_kind = ((int32_t)(INT64_C(2)));
}
else {
return 0;
}
mod_src_typecheck_flo_annotate_builtin_cstr_args(expr->data._func_call.args, src, start, length);
mod_src_typecheck_flo_resolve_expr_list(env, expr->data._func_call.args, src);
if ((return_kind == ((int32_t)(INT64_C(1))))) {
mod_src_typecheck_flo_set_plain_type(out, TOKEN_I32);
}
else {
mod_src_typecheck_flo_set_cstr_type(out);
}
return 1;
}


void mod_src_typecheck_flo_push_narrowed_binding(TypeEnv* env, char* src, int32_t start, int32_t length, TypeInfo* narrowed) {
if ((env->var_count >= ((int32_t)(INT64_C(2048))))) {
return;}
VarInfo* info = (env->vars + env->var_count);
info->src = src;
info->name_start = start;
info->name_length = length;
mod_src_typecheck_flo_copy_type(&(info->typeInfo), narrowed);
info->binding_kind = VAR_BINDING_NARROW;
env->var_count = flower_add_i32(env->var_count, ((int32_t)(INT64_C(1))));
}


void mod_src_typecheck_flo_push_null_binding(TypeEnv* env, char* src, int32_t start, int32_t length) {
TypeInfo* null_type = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_set_null_type(null_type);
mod_src_typecheck_flo_push_narrowed_binding(env, src, start, length, null_type);
free(null_type);
}


void mod_src_typecheck_flo_push_visible_binding(TypeEnv* env, char* src, int32_t start, int32_t length, TypeInfo* visible) {
if ((env->var_count >= ((int32_t)(INT64_C(2048))))) {
return;}
VarInfo* info = (env->vars + env->var_count);
info->src = src;
info->name_start = start;
info->name_length = length;
mod_src_typecheck_flo_copy_type(&(info->typeInfo), visible);
info->binding_kind = VAR_BINDING_BASE;
env->var_count = flower_add_i32(env->var_count, ((int32_t)(INT64_C(1))));
}


int32_t mod_src_typecheck_flo_find_single_remaining_union_member(TypeInfo* union_type, int32_t excluded_index) {
int32_t remaining_index = ((int32_t)(INT64_C(0)));
int32_t i = ((int32_t)(INT64_C(1)));
while ((i <= union_type->union_count)) {
if ((i != excluded_index)) {
if ((remaining_index != ((int32_t)(INT64_C(0))))) {
return ((int32_t)(INT64_C(0)));
}
remaining_index = i;
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return remaining_index;
}


int mod_src_typecheck_flo_build_nonnull_variant(TypeInfo* src_type, TypeInfo* out) {
if (src_type->is_union) {
mod_src_typecheck_flo_clear_union_type(out);
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < src_type->union_count)) {
TypeAtom* atom = (src_type->union_members + i);
if (!(mod_src_typecheck_flo_type_atom_is_null(atom))) {
mod_src_typecheck_flo_copy_type_atom((out->union_members + out->union_count), atom);
out->union_count = flower_add_i32(out->union_count, ((int32_t)(INT64_C(1))));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
if ((out->union_count == ((int32_t)(INT64_C(0))))) {
return 0;
}
if ((out->union_count == ((int32_t)(INT64_C(1))))) {
TypeInfo* tmp = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_atom_to_type(tmp, (out->union_members + ((int32_t)(INT64_C(0)))));
mod_src_typecheck_flo_copy_type(out, tmp);
free(tmp);
}
return 1;
}
if (src_type->is_nullable) {
mod_src_typecheck_flo_copy_type(out, src_type);
out->is_nullable = 0;
return 1;
}
return 0;
}


void mod_src_typecheck_flo_apply_condition_true_narrow(TypeEnv* env, AST* condition, char* src) {
if ((condition == NULL)) {
return;}
if ((condition->kind == AST_TYPE_TEST)) {
if (((condition->data._type_test.lower_kind == TYPE_TEST_NONNULL)  &&  (condition->data._type_test.value != NULL))) {
if ((condition->data._type_test.value->kind == AST_VAR_REF)) {
TypeInfo* narrowed = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(narrowed, &(condition->data._type_test.typeInfo));
mod_src_typecheck_flo_push_narrowed_binding(env, src, condition->data._type_test.value->data._var_ref.name_start, condition->data._type_test.value->data._var_ref.name_length, narrowed);
free(narrowed);
}
}
else if ((((condition->data._type_test.lower_kind == TYPE_TEST_UNION_TAG)  &&  (condition->data._type_test.value != NULL))  &&  mod_src_typecheck_flo_is_narrowable_expr(condition->data._type_test.value))) {
TypeInfo* narrowed = malloc(sizeof(TypeInfo));
TypeInfo* source_union = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(narrowed, &(condition->data._type_test.typeInfo));
mod_src_typecheck_flo_copy_type(source_union, &(condition->data._type_test.value_type));
if ((condition->data._type_test.value->kind == AST_VAR_REF)) {
mod_src_typecheck_flo_push_narrowed_binding(env, src, condition->data._type_test.value->data._var_ref.name_start, condition->data._type_test.value->data._var_ref.name_length, narrowed);
}
mod_src_typecheck_flo_push_union_narrow(env, src, condition->data._type_test.value, narrowed, source_union, condition->data._type_test.union_member_index);
free(narrowed);
free(source_union);
}
return;}
if ((condition->kind != AST_BINARY_OP)) {
return;}
if (((condition->data._binary.op != TOKEN_NEQ)  &&  (condition->data._binary.op != TOKEN_COMP))) {
return;}
AST* ref_expr = NULL;
if (((((condition->data._binary.left != NULL)  &&  mod_src_typecheck_flo_is_narrowable_expr(condition->data._binary.left))  &&  (condition->data._binary.right != NULL))  &&  (condition->data._binary.right->kind == AST_NULL))) {
ref_expr = condition->data._binary.left;
}
else if (((((condition->data._binary.right != NULL)  &&  mod_src_typecheck_flo_is_narrowable_expr(condition->data._binary.right))  &&  (condition->data._binary.left != NULL))  &&  (condition->data._binary.left->kind == AST_NULL))) {
ref_expr = condition->data._binary.right;
}
if ((ref_expr == NULL)) {
return;}
TypeInfo* current = malloc(sizeof(TypeInfo));
if (mod_src_typecheck_flo_resolve_expr(env, ref_expr, current, src)) {
if (!(mod_src_typecheck_flo_resolve_type_alias(env, current, ref_expr))) {
free(current);
return;}
if ((condition->data._binary.op == TOKEN_NEQ)) {
if (current->is_union) {
TypeInfo* narrowed = malloc(sizeof(TypeInfo));
if (mod_src_typecheck_flo_build_nonnull_variant(current, narrowed)) {
if ((ref_expr->kind == AST_VAR_REF)) {
mod_src_typecheck_flo_push_narrowed_binding(env, src, ref_expr->data._var_ref.name_start, ref_expr->data._var_ref.name_length, narrowed);
}
int32_t null_index = mod_src_typecheck_flo_union_has_null_member(current);
int32_t remaining_index = ((int32_t)(INT64_C(0)));
if ((null_index != ((int32_t)(INT64_C(0))))) {
remaining_index = mod_src_typecheck_flo_find_single_remaining_union_member(current, null_index);
}
if ((remaining_index != ((int32_t)(INT64_C(0))))) {
mod_src_typecheck_flo_push_union_narrow(env, src, ref_expr, narrowed, current, remaining_index);
}
}
free(narrowed);
}
}
}
free(current);
}


void mod_src_typecheck_flo_apply_condition_false_narrow(TypeEnv* env, AST* condition, char* src) {
if ((condition == NULL)) {
return;}
if ((condition->kind == AST_TYPE_TEST)) {
if ((condition->data._type_test.lower_kind == TYPE_TEST_NONNULL)) {
if (((condition->data._type_test.value != NULL)  &&  (condition->data._type_test.value->kind == AST_VAR_REF))) {
mod_src_typecheck_flo_push_null_binding(env, src, condition->data._type_test.value->data._var_ref.name_start, condition->data._type_test.value->data._var_ref.name_length);
}
}
else if ((((condition->data._type_test.lower_kind == TYPE_TEST_UNION_TAG)  &&  (condition->data._type_test.value != NULL))  &&  (condition->data._type_test.value->kind == AST_VAR_REF))) {
TypeInfo* source_union = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(source_union, &(condition->data._type_test.value_type));
int32_t remaining_index = mod_src_typecheck_flo_find_single_remaining_union_member(source_union, condition->data._type_test.union_member_index);
if ((remaining_index != ((int32_t)(INT64_C(0))))) {
TypeInfo* narrowed = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_atom_to_type(narrowed, (source_union->union_members + flower_sub_i32(remaining_index, ((int32_t)(INT64_C(1))))));
if ((condition->data._type_test.value->kind == AST_VAR_REF)) {
mod_src_typecheck_flo_push_narrowed_binding(env, src, condition->data._type_test.value->data._var_ref.name_start, condition->data._type_test.value->data._var_ref.name_length, narrowed);
}
mod_src_typecheck_flo_push_union_narrow(env, src, condition->data._type_test.value, narrowed, source_union, remaining_index);
free(narrowed);
}
free(source_union);
}
return;}
if ((condition->kind != AST_BINARY_OP)) {
return;}
AST* ref_expr = NULL;
if (((((condition->data._binary.left != NULL)  &&  mod_src_typecheck_flo_is_narrowable_expr(condition->data._binary.left))  &&  (condition->data._binary.right != NULL))  &&  (condition->data._binary.right->kind == AST_NULL))) {
ref_expr = condition->data._binary.left;
}
else if (((((condition->data._binary.right != NULL)  &&  mod_src_typecheck_flo_is_narrowable_expr(condition->data._binary.right))  &&  (condition->data._binary.left != NULL))  &&  (condition->data._binary.left->kind == AST_NULL))) {
ref_expr = condition->data._binary.right;
}
if ((ref_expr == NULL)) {
return;}
TypeInfo* current = malloc(sizeof(TypeInfo));
if (mod_src_typecheck_flo_resolve_expr(env, ref_expr, current, src)) {
if (!(mod_src_typecheck_flo_resolve_type_alias(env, current, ref_expr))) {
free(current);
return;}
if ((condition->data._binary.op == TOKEN_NEQ)) {
if (current->is_union) {
if ((mod_src_typecheck_flo_union_has_null_member(current) != ((int32_t)(INT64_C(0))))) {
if ((ref_expr->kind == AST_VAR_REF)) {
mod_src_typecheck_flo_push_null_binding(env, src, ref_expr->data._var_ref.name_start, ref_expr->data._var_ref.name_length);
}
}
}
else if (mod_src_typecheck_flo_is_nullable_type(current)) {
if ((ref_expr->kind == AST_VAR_REF)) {
mod_src_typecheck_flo_push_null_binding(env, src, ref_expr->data._var_ref.name_start, ref_expr->data._var_ref.name_length);
}
}
}
else if ((condition->data._binary.op == TOKEN_COMP)) {
if (current->is_union) {
TypeInfo* narrowed = malloc(sizeof(TypeInfo));
if (mod_src_typecheck_flo_build_nonnull_variant(current, narrowed)) {
if ((ref_expr->kind == AST_VAR_REF)) {
mod_src_typecheck_flo_push_narrowed_binding(env, src, ref_expr->data._var_ref.name_start, ref_expr->data._var_ref.name_length, narrowed);
}
int32_t null_index = mod_src_typecheck_flo_union_has_null_member(current);
int32_t remaining_index = ((int32_t)(INT64_C(0)));
if ((null_index != ((int32_t)(INT64_C(0))))) {
remaining_index = mod_src_typecheck_flo_find_single_remaining_union_member(current, null_index);
}
if ((remaining_index != ((int32_t)(INT64_C(0))))) {
mod_src_typecheck_flo_push_union_narrow(env, src, ref_expr, narrowed, current, remaining_index);
}
}
free(narrowed);
}
}
}
free(current);
}
int mod_src_typecheck_flo_statement_definitely_returns(AST* ast);


int mod_src_typecheck_flo_statement_list_definitely_returns(AST* list) {
AST* curr = list;
while ((curr != NULL)) {
if (mod_src_typecheck_flo_statement_definitely_returns(curr)) {
return 1;
}
curr = curr->next;
}
return 0;
}


int mod_src_typecheck_flo_statement_definitely_returns(AST* ast) {
if ((ast == NULL)) {
return 0;
}
if ((((ast->kind == AST_FLOW_CONTROL)  &&  (ast->data._flow_ctrl.base != NULL))  &&  (ast->data._flow_ctrl.base->kind == TOKEN_RETURN))) {
return 1;
}
if ((ast->kind == AST_IF)) {
return (mod_src_typecheck_flo_statement_list_definitely_returns(ast->data._if_condition.body)  &&  mod_src_typecheck_flo_statement_list_definitely_returns(ast->data._if_condition.else_branch));
}
return 0;
}


void mod_src_typecheck_flo_apply_guard_clause_narrow(TypeEnv* env, AST* ast, char* src) {
int then_returns = mod_src_typecheck_flo_statement_list_definitely_returns(ast->data._if_condition.body);
int else_returns = mod_src_typecheck_flo_statement_list_definitely_returns(ast->data._if_condition.else_branch);
if ((then_returns  &&  !(else_returns))) {
mod_src_typecheck_flo_apply_condition_false_narrow(env, ast->data._if_condition.condition, src);
}
else if ((else_returns  &&  !(then_returns))) {
mod_src_typecheck_flo_apply_condition_true_narrow(env, ast->data._if_condition.condition, src);
}
}


int mod_src_typecheck_flo_try_lower_union_null_compare(AST* expr, TypeInfo* left_type, TypeInfo* right_type) {
expr->data._binary.null_compare_kind = BINARY_NULL_COMPARE_NONE;
expr->data._binary.null_union_member_index = ((int32_t)(INT64_C(0)));
if (((expr->data._binary.op != TOKEN_COMP)  &&  (expr->data._binary.op != TOKEN_NEQ))) {
return 0;
}
if ((left_type->is_union  &&  mod_src_typecheck_flo_is_null_type(right_type))) {
int32_t member_index = mod_src_typecheck_flo_union_has_null_member(left_type);
if ((member_index != ((int32_t)(INT64_C(0))))) {
expr->data._binary.null_compare_kind = BINARY_NULL_COMPARE_UNION_TAG;
expr->data._binary.null_union_member_index = member_index;
return 1;
}
}
if ((right_type->is_union  &&  mod_src_typecheck_flo_is_null_type(left_type))) {
int32_t member_index = mod_src_typecheck_flo_union_has_null_member(right_type);
if ((member_index != ((int32_t)(INT64_C(0))))) {
expr->data._binary.null_compare_kind = BINARY_NULL_COMPARE_UNION_TAG;
expr->data._binary.null_union_member_index = member_index;
return 1;
}
}
return 0;
}
int mod_src_typecheck_flo_lookup_storage_var_type(TypeEnv* env, char* src, int32_t start, int32_t length, TypeInfo* out);


int mod_src_typecheck_flo_try_lower_storage_union_null_compare(TypeEnv* env, AST* expr, char* src) {
if (((expr == NULL)  ||  (expr->kind != AST_BINARY_OP))) {
return 0;
}
if (((expr->data._binary.op != TOKEN_COMP)  &&  (expr->data._binary.op != TOKEN_NEQ))) {
return 0;
}
AST* ref_expr = NULL;
if (((((expr->data._binary.left != NULL)  &&  (expr->data._binary.left->kind == AST_VAR_REF))  &&  (expr->data._binary.right != NULL))  &&  (expr->data._binary.right->kind == AST_NULL))) {
ref_expr = expr->data._binary.left;
}
else if (((((expr->data._binary.right != NULL)  &&  (expr->data._binary.right->kind == AST_VAR_REF))  &&  (expr->data._binary.left != NULL))  &&  (expr->data._binary.left->kind == AST_NULL))) {
ref_expr = expr->data._binary.right;
}
if ((ref_expr == NULL)) {
return 0;
}
TypeInfo* storage_type = malloc(sizeof(TypeInfo));
if (!(mod_src_typecheck_flo_lookup_storage_var_type(env, src, ref_expr->data._var_ref.name_start, ref_expr->data._var_ref.name_length, storage_type))) {
free(storage_type);
return 0;
}
if (storage_type->is_union) {
int32_t member_index = mod_src_typecheck_flo_union_has_null_member(storage_type);
if ((member_index != ((int32_t)(INT64_C(0))))) {
expr->data._binary.null_compare_kind = BINARY_NULL_COMPARE_UNION_TAG;
expr->data._binary.null_union_member_index = member_index;
free(storage_type);
return 1;
}
}
free(storage_type);
return 0;
}


char* mod_src_typecheck_flo_integer_literal_limit(int32_t base, int negative) {
if ((base == TOKEN_I8)) {
if (negative) {
return "128";
}
return "127";
}
else if ((base == TOKEN_U8)) {
return "255";
}
else if ((base == TOKEN_I16)) {
if (negative) {
return "32768";
}
return "32767";
}
else if ((base == TOKEN_U16)) {
return "65535";
}
else if ((base == TOKEN_I32)) {
if (negative) {
return "2147483648";
}
return "2147483647";
}
else if ((base == TOKEN_U32)) {
return "4294967295";
}
else if ((base == TOKEN_I64)) {
if (negative) {
return "9223372036854775808";
}
return "9223372036854775807";
}
else if ((base == TOKEN_U64)) {
return "18446744073709551615";
}
return "0";
}


int32_t mod_src_typecheck_flo_resolve_integer_literal(TypeEnv* env, AST* expr, int32_t base, int contextual, TypeInfo* out) {
AST* literal = mod_src_ast_flo_integer_literal_node(expr);
if ((literal == NULL)) {
return ((int32_t)(INT64_C(0)));
}
int negative = (expr->kind == AST_UNARY_NEG);
char message[256];
if ((negative  &&  !(mod_src_ast_flo_integer_type_signed(base)))) {
snprintf(message, ((uint64_t)sizeof(message)), "negative integer literal cannot initialize %s", mod_src_ast_flo_integer_type_name(base));
mod_src_typecheck_flo_type_error(env, expr, message);
return ((int32_t)(INT64_C(0)));
}
char* limit = mod_src_typecheck_flo_integer_literal_limit(base, negative);
char* digits = (literal->src + literal->data._integer_lit.start);
int32_t length = literal->data._integer_lit.length;
if ((mod_src_ast_flo_compare_decimal_magnitudes(digits, length, limit, mod_src_stdlib_cstr_flo_len(limit)) > ((int32_t)(INT64_C(0))))) {
if (contextual) {
snprintf(message, ((uint64_t)sizeof(message)), "integer literal outside range of %s", mod_src_ast_flo_integer_type_name(base));
}
else {
snprintf(message, ((uint64_t)sizeof(message)), "integer literal outside default i32 range; provide an explicit integer type");
}
mod_src_typecheck_flo_type_error(env, expr, message);
return ((int32_t)(INT64_C(0)));
}
literal->data._integer_lit.resolved_base = base;
mod_src_typecheck_flo_set_plain_type(out, base);
return ((int32_t)(INT64_C(1)));
}


int32_t mod_src_typecheck_flo_resolve_binary_operand_types(TypeEnv* env, AST* expr, TypeInfo* expected, TypeInfo* left_type, TypeInfo* right_type, char* src) {
AST* left = expr->data._binary.left;
AST* right = expr->data._binary.right;
int left_untyped = mod_src_ast_flo_is_untyped_integer_expr(left);
int right_untyped = mod_src_ast_flo_is_untyped_integer_expr(right);
if (!(mod_src_typecheck_flo_is_logical_op(expr->data._binary.op))) {
if ((left_untyped  &&  !(right_untyped))) {
if (!(mod_src_typecheck_flo_resolve_expr(env, right, right_type, src))) {
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, right_type, right))) {
return ((int32_t)(INT64_C(0)));
}
return mod_src_typecheck_flo_resolve_expr_expected(env, left, right_type, left_type, src);
}
else if ((right_untyped  &&  !(left_untyped))) {
if (!(mod_src_typecheck_flo_resolve_expr(env, left, left_type, src))) {
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, left_type, left))) {
return ((int32_t)(INT64_C(0)));
}
return mod_src_typecheck_flo_resolve_expr_expected(env, right, left_type, right_type, src);
}
else if (((left_untyped  &&  right_untyped)  &&  mod_src_ast_flo_is_integer_arithmetic_op(expr->data._binary.op))) {
if (((expected != NULL)  &&  mod_src_typecheck_flo_is_scalar_fixed_integer(expected))) {
if (!(mod_src_typecheck_flo_resolve_expr_expected(env, left, expected, left_type, src))) {
return ((int32_t)(INT64_C(0)));
}
return mod_src_typecheck_flo_resolve_expr_expected(env, right, expected, right_type, src);
}
}
}
if (!(mod_src_typecheck_flo_resolve_expr(env, left, left_type, src))) {
return ((int32_t)(INT64_C(0)));
}
return mod_src_typecheck_flo_resolve_expr(env, right, right_type, src);
}


int32_t mod_src_typecheck_flo_resolve_expr(TypeEnv* env, AST* expr, TypeInfo* out, char* src) {
return mod_src_typecheck_flo_resolve_expr_with_expected(env, expr, out, src, NULL);
}


int mod_src_typecheck_flo_check_aggregate_literal_arity(TypeEnv* env, AST* expr, TypeInfo* expected) {
if ((expr == NULL)) {
return 1;
}
if (((expr->kind != AST_ARRAY_LIT)  &&  (expr->kind != AST_STRUCT_LIT))) {
return 1;
}
TypeInfo* target = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(target, expected);
if (!(mod_src_typecheck_flo_resolve_type_alias(env, target, expr))) {
free(target);
return 0;
}
AST* elements = NULL;
if ((expr->kind == AST_ARRAY_LIT)) {
elements = expr->data._array.elements;
}
else {
elements = expr->data._struct_lit.elements;
}
int32_t found = ((int32_t)(INT64_C(0)));
AST* element = elements;
while ((element != NULL)) {
found = flower_add_i32(found, ((int32_t)(INT64_C(1))));
element = element->next;
}
if ((expr->kind == AST_ARRAY_LIT)) {
if ((target->is_union  ||  target->is_nullable)) {
mod_src_typecheck_flo_type_error(env, expr, "array literal requires an array destination");
free(target);
return 0;
}
if ((target->arr_size_expr != NULL)) {
mod_src_typecheck_flo_type_error(env, expr, "array literal requires a statically known array length");
free(target);
return 0;
}
if ((target->array_size == ((int32_t)(INT64_C(0))))) {
mod_src_typecheck_flo_type_error(env, expr, "array literal requires an array destination");
free(target);
return 0;
}
if ((target->array_size == ((int32_t)(-INT64_C(1))))) {
if ((found == ((int32_t)(INT64_C(0))))) {
mod_src_typecheck_flo_type_error(env, expr, "cannot infer array length from an empty literal");
free(target);
return 0;
}
}
else if ((found != target->array_size)) {
char message[256];
snprintf(message, ((uint64_t)sizeof(message)), "array literal: expected %d elements, found %d", target->array_size, found);
mod_src_typecheck_flo_type_error(env, expr, message);
free(target);
return 0;
}
TypeInfo* element_type = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(element_type, target);
element_type->array_size = ((int32_t)(INT64_C(0)));
element_type->arr_size_expr = NULL;
element = elements;
while ((element != NULL)) {
if (!(mod_src_typecheck_flo_check_aggregate_literal_arity(env, element, element_type))) {
free(element_type);
free(target);
return 0;
}
element = element->next;
}
free(element_type);
free(target);
return 1;
}
if ((((((target->is_union  ||  target->is_nullable)  ||  (target->pointer_depth != ((int32_t)(INT64_C(0)))))  ||  (target->array_size != ((int32_t)(INT64_C(0)))))  ||  (target->arr_size_expr != NULL))  ||  (target->base != TOKEN_IDENTIFIER))) {
mod_src_typecheck_flo_type_error(env, expr, "struct literal requires a struct destination");
free(target);
return 0;
}
StructInfo* info = mod_src_typecheck_flo_lookup_struct(env, target->name_src, target->name_start, target->name_length);
if ((info == NULL)) {
mod_src_typecheck_flo_type_error(env, expr, "could not resolve struct literal destination");
free(target);
return 0;
}
if (info->is_raw_union) {
free(target);
return 1;
}
if ((found != info->field_count)) {
char message[256];
snprintf(message, ((uint64_t)sizeof(message)), "struct literal: expected %d fields, found %d", info->field_count, found);
mod_src_typecheck_flo_type_error(env, expr, message);
free(target);
return 0;
}
int32_t index = ((int32_t)(INT64_C(0)));
element = elements;
while ((element != NULL)) {
FieldInfo* field = (info->fields + index);
if (!(mod_src_typecheck_flo_check_aggregate_literal_arity(env, element, &(field->typeInfo)))) {
free(target);
return 0;
}
index = flower_add_i32(index, ((int32_t)(INT64_C(1))));
element = element->next;
}
free(target);
return 1;
}


int mod_src_typecheck_flo_resolve_aggregate_element(TypeEnv* env, AST* element, TypeInfo* expected, char* src) {
element->aggregate_union_member_index = ((int32_t)(INT64_C(0)));
TypeInfo* target = malloc(sizeof(TypeInfo));
TypeInfo* actual = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(target, expected);
if (!(mod_src_typecheck_flo_resolve_type_alias(env, target, element))) {
free(actual);
free(target);
return 0;
}
if (!(mod_src_typecheck_flo_resolve_expr_expected(env, element, target, actual, src))) {
free(actual);
free(target);
return 0;
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, actual, element))) {
free(actual);
free(target);
return 0;
}
if ((!(mod_src_typecheck_flo_allow_string_literal_for_target(element, target))  &&  !(mod_src_typecheck_flo_can_implicitly_convert(target, actual)))) {
mod_src_typecheck_flo_conversion_error(env, element, target, actual, "aggregate element does not match destination type");
free(actual);
free(target);
return 0;
}
if ((target->is_union  &&  !(actual->is_union))) {
int32_t member_index = mod_src_typecheck_flo_find_union_member_index(target, actual);
if ((member_index == ((int32_t)(INT64_C(0))))) {
mod_src_typecheck_flo_type_error(env, element, "aggregate element does not select a union member");
free(actual);
free(target);
return 0;
}
mod_src_typecheck_flo_copy_type(&(element->aggregate_union_type), target);
element->aggregate_union_member_index = member_index;
}
free(actual);
free(target);
return 1;
}


int32_t mod_src_typecheck_flo_resolve_aggregate_literal(TypeEnv* env, AST* expr, TypeInfo* expected, TypeInfo* out, char* src) {
if (!(mod_src_typecheck_flo_check_aggregate_literal_arity(env, expr, expected))) {
return ((int32_t)(INT64_C(0)));
}
TypeInfo* target = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(target, expected);
if (!(mod_src_typecheck_flo_resolve_type_alias(env, target, expr))) {
free(target);
return ((int32_t)(INT64_C(0)));
}
if ((expr->kind == AST_ARRAY_LIT)) {
TypeInfo* element_type = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(element_type, target);
element_type->array_size = ((int32_t)(INT64_C(0)));
element_type->arr_size_expr = NULL;
AST* element = expr->data._array.elements;
while ((element != NULL)) {
if (!(mod_src_typecheck_flo_resolve_aggregate_element(env, element, element_type, src))) {
free(element_type);
free(target);
return ((int32_t)(INT64_C(0)));
}
element = element->next;
}
mod_src_typecheck_flo_copy_type(out, target);
free(element_type);
free(target);
return ((int32_t)(INT64_C(1)));
}
expr->data._struct_lit.is_typed = 0;
StructInfo* info = mod_src_typecheck_flo_lookup_struct(env, target->name_src, target->name_start, target->name_length);
if ((info == NULL)) {
mod_src_typecheck_flo_type_error(env, expr, "could not resolve struct literal destination");
free(target);
return ((int32_t)(INT64_C(0)));
}
if (info->is_raw_union) {
mod_src_typecheck_flo_copy_type(out, target);
free(target);
return ((int32_t)(INT64_C(1)));
}
int32_t index = ((int32_t)(INT64_C(0)));
AST* element = expr->data._struct_lit.elements;
while ((element != NULL)) {
FieldInfo* field = (info->fields + index);
if ((((current_type_module != NULL)  &&  (field->src != current_type_module->src))  &&  field->is_hidden)) {
mod_src_typecheck_flo_type_error(env, element, "cannot initialize a hidden field from this module");
free(target);
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_resolve_aggregate_element(env, element, &(field->typeInfo), src))) {
free(target);
return ((int32_t)(INT64_C(0)));
}
index = flower_add_i32(index, ((int32_t)(INT64_C(1))));
element = element->next;
}
mod_src_typecheck_flo_copy_type(&(expr->data._struct_lit.resolved_type), target);
expr->data._struct_lit.is_typed = 1;
mod_src_typecheck_flo_copy_type(out, target);
free(target);
return ((int32_t)(INT64_C(1)));
}


int mod_src_typecheck_flo_resolve_sizeof_operand(TypeEnv* env, AST* expr, char* src) {
TypeInfo* operand = &(expr->data._size_of.typeInfo);
TypeInfo* resolved = malloc(sizeof(TypeInfo));
expr->data._size_of.is_object = 0;
expr->data._size_of.is_constant = 0;
if ((((((!(operand->is_union)  &&  !(operand->is_nullable))  &&  (operand->base == TOKEN_IDENTIFIER))  &&  (operand->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (operand->array_size == ((int32_t)(INT64_C(0)))))  &&  (operand->arr_size_expr == NULL))) {
if (mod_src_typecheck_flo_lookup_storage_var_type(env, src, operand->name_start, operand->name_length, resolved)) {
expr->data._size_of.is_object = 1;
}
}
if (!(expr->data._size_of.is_object)) {
mod_src_typecheck_flo_copy_type(resolved, operand);
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, resolved, expr))) {
free(resolved);
return 0;
}
if (((!(resolved->is_union)  &&  (resolved->base == TOKEN_VOID))  &&  (resolved->pointer_depth == ((int32_t)(INT64_C(0)))))) {
mod_src_typecheck_flo_type_error(env, expr, "sizeof requires a sized type");
free(resolved);
return 0;
}
if (!(expr->data._size_of.is_object)) {
if ((resolved->array_size == ((int32_t)(-INT64_C(1))))) {
mod_src_typecheck_flo_type_error(env, expr, "sizeof requires a known array length");
free(resolved);
return 0;
}
if ((resolved->arr_size_expr != NULL)) {
TypeInfo* length_type = malloc(sizeof(TypeInfo));
int32_t previous_errors = env->error_count;
if (!(mod_src_typecheck_flo_resolve_expr(env, resolved->arr_size_expr, length_type, src))) {
if ((env->error_count == previous_errors)) {
mod_src_typecheck_flo_type_error(env, expr, "could not resolve sizeof array length");
}
free(length_type);
free(resolved);
return 0;
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, length_type, resolved->arr_size_expr))) {
free(length_type);
free(resolved);
return 0;
}
if (!(mod_src_typecheck_flo_is_scalar_fixed_integer(length_type))) {
mod_src_typecheck_flo_type_error(env, resolved->arr_size_expr, "sizeof array length requires an integer type");
free(length_type);
free(resolved);
return 0;
}
free(length_type);
}
}
mod_src_typecheck_flo_copy_type(&(expr->data._size_of.resolved_type), resolved);
expr->data._size_of.is_constant = (resolved->arr_size_expr == NULL);
if (!(expr->data._size_of.registered)) {
expr->data._size_of.next_sizeof = resolved_sizeof_expressions;
resolved_sizeof_expressions = expr;
expr->data._size_of.registered = 1;
}
free(resolved);
return 1;
}


int32_t mod_src_typecheck_flo_resolve_expr_expected(TypeEnv* env, AST* expr, TypeInfo* expected, TypeInfo* out, char* src) {
TypeInfo* target = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(target, expected);
if (!(mod_src_typecheck_flo_resolve_type_alias(env, target, expr))) {
free(target);
return ((int32_t)(INT64_C(0)));
}
if ((target->is_union  &&  mod_src_ast_flo_is_untyped_integer_expr(expr))) {
int32_t integer_count = ((int32_t)(INT64_C(0)));
int32_t integer_index = ((int32_t)(-INT64_C(1)));
TypeInfo* member = malloc(sizeof(TypeInfo));
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < target->union_count)) {
mod_src_typecheck_flo_copy_atom_to_type(member, (target->union_members + i));
if (mod_src_typecheck_flo_is_scalar_fixed_integer(member)) {
integer_count = flower_add_i32(integer_count, ((int32_t)(INT64_C(1))));
integer_index = i;
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
if ((integer_count > ((int32_t)(INT64_C(1))))) {
mod_src_typecheck_flo_type_error(env, expr, "ambiguous integer-union initializer; use an explicit cast");
free(member);
free(target);
return ((int32_t)(INT64_C(0)));
}
if ((integer_count == ((int32_t)(INT64_C(1))))) {
mod_src_typecheck_flo_copy_atom_to_type(member, (target->union_members + integer_index));
int32_t result = mod_src_typecheck_flo_resolve_expr_with_expected(env, expr, out, src, member);
free(member);
free(target);
return result;
}
free(member);
}
int32_t result = mod_src_typecheck_flo_resolve_expr_with_expected(env, expr, out, src, target);
free(target);
return result;
}


int32_t mod_src_typecheck_flo_resolve_expr_with_expected(TypeEnv* env, AST* expr, TypeInfo* out, char* src, TypeInfo* expected) {
if ((expr == NULL)) {
return ((int32_t)(INT64_C(0)));
}
if (((expr->kind == AST_ARRAY_LIT)  ||  (expr->kind == AST_STRUCT_LIT))) {
if ((expected == NULL)) {
mod_src_typecheck_flo_type_error(env, expr, "aggregate literal requires a destination");
return ((int32_t)(INT64_C(0)));
}
return mod_src_typecheck_flo_resolve_aggregate_literal(env, expr, expected, out, src);
}
if ((mod_src_ast_flo_integer_literal_node(expr) != NULL)) {
if (((expected != NULL)  &&  mod_src_typecheck_flo_is_scalar_fixed_integer(expected))) {
return mod_src_typecheck_flo_resolve_integer_literal(env, expr, expected->base, 1, out);
}
return mod_src_typecheck_flo_resolve_integer_literal(env, expr, TOKEN_I32, 0, out);
}
if ((expr->kind == AST_VAR_REF)) {
return mod_src_typecheck_flo_lookup_var_type(env, src, expr->data._var_ref.name_start, expr->data._var_ref.name_length, out);
}
else if ((expr->kind == AST_NEW)) {
mod_src_typecheck_flo_copy_type(out, &(expr->data._new_alloc.typeInfo));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, out, expr))) {
return ((int32_t)(INT64_C(0)));
}
out->is_nullable = 0;
out->pointer_depth = flower_add_i32(out->pointer_depth, ((int32_t)(INT64_C(1))));
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_DEREF)) {
if (!(mod_src_typecheck_flo_resolve_expr(env, expr->data._deref.operand, out, src))) {
mod_src_typecheck_flo_type_error(env, expr, "could not resolve object type for field access");
return ((int32_t)(INT64_C(0)));
}
if ((out->pointer_depth <= ((int32_t)(INT64_C(0))))) {
return ((int32_t)(INT64_C(0)));
}
out->pointer_depth = flower_sub_i32(out->pointer_depth, ((int32_t)(INT64_C(1))));
out->is_nullable = 0;
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_GET_ADDR)) {
if (!(mod_src_typecheck_flo_resolve_expr(env, expr->data._get_addr.operand, out, src))) {
return ((int32_t)(INT64_C(0)));
}
out->pointer_depth = flower_add_i32(out->pointer_depth, ((int32_t)(INT64_C(1))));
out->is_nullable = 0;
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_DOT_ACCESS)) {
return mod_src_typecheck_flo_resolve_dot(env, expr, out, src);
}
else if ((expr->kind == AST_FUNC_CALL)) {
if (mod_src_typecheck_flo_resolve_builtin_c_call(env, expr, out, src)) {
return ((int32_t)(INT64_C(1)));
}
mod_src_typecheck_flo_annotate_builtin_cstr_args(expr->data._func_call.args, src, expr->data._func_call.name_start, expr->data._func_call.name_length);
FuncInfo* info = mod_src_typecheck_flo_lookup_func_info(env, src, expr->data._func_call.name_start, expr->data._func_call.name_length);
if ((info == NULL)) {
mod_src_typecheck_flo_resolve_expr_list(env, expr->data._func_call.args, src);
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_check_call_args(env, expr, expr->data._func_call.args, info->params, src))) {
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_copy_type(out, &(info->return_type));
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_ALIAS_CALL)) {
return mod_src_typecheck_flo_resolve_alias_call(env, expr, out, src);
}
else if ((expr->kind == AST_TYPE_TEST)) {
TypeInfo* value_type = malloc(sizeof(TypeInfo));
TypeInfo* target_type = malloc(sizeof(TypeInfo));
if (!(mod_src_typecheck_flo_resolve_expr(env, expr->data._type_test.value, value_type, src))) {
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, value_type, expr->data._type_test.value))) {
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_copy_type(target_type, &(expr->data._type_test.typeInfo));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, target_type, expr))) {
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
if (target_type->is_union) {
mod_src_typecheck_flo_type_error(env, expr, "`is` target must currently be a concrete non-union type");
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_copy_type(&(expr->data._type_test.value_type), value_type);
expr->data._type_test.lower_kind = TYPE_TEST_UNKNOWN;
mod_src_typecheck_flo_copy_type(&(expr->data._type_test.typeInfo), target_type);
mod_src_typecheck_flo_copy_type(&(expr->data._type_test.value_type), value_type);
expr->data._type_test.lower_kind = TYPE_TEST_UNKNOWN;
expr->data._type_test.union_member_index = ((int32_t)(INT64_C(0)));
if (value_type->is_union) {
int32_t member_index = mod_src_typecheck_flo_find_union_member_index(value_type, target_type);
if ((member_index == ((int32_t)(INT64_C(0))))) {
mod_src_typecheck_flo_type_error(env, expr, "`is` target is not a member of this semantic union");
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
expr->data._type_test.lower_kind = TYPE_TEST_UNION_TAG;
expr->data._type_test.union_member_index = member_index;
mod_src_typecheck_flo_set_plain_type(out, TOKEN_BOOL);
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(1)));
}
if (mod_src_typecheck_flo_same_type_ignoring_nullability(value_type, target_type)) {
if ((mod_src_typecheck_flo_is_nullable_type(value_type)  &&  !(mod_src_typecheck_flo_is_nullable_type(target_type)))) {
expr->data._type_test.lower_kind = TYPE_TEST_NONNULL;
}
else if ((mod_src_typecheck_flo_types_match(target_type, value_type)  ||  (mod_src_typecheck_flo_is_nullable_type(target_type)  &&  !(mod_src_typecheck_flo_is_nullable_type(value_type))))) {
expr->data._type_test.lower_kind = TYPE_TEST_STATIC_TRUE;
}
else {
mod_src_typecheck_flo_type_error(env, expr, "`is` check is not meaningful for these types");
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
}
else if (mod_src_typecheck_flo_types_match(target_type, value_type)) {
expr->data._type_test.lower_kind = TYPE_TEST_STATIC_TRUE;
}
else {
mod_src_typecheck_flo_type_error(env, expr, "`is` check is not meaningful for these types");
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_set_plain_type(out, TOKEN_BOOL);
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_SUBSCRIPT)) {
expr->data._subscript.is_string = ((int32_t)(INT64_C(0)));
int32_t previous_errors = env->error_count;
if (!(mod_src_typecheck_flo_resolve_expr(env, expr->data._subscript.array, out, src))) {
if ((env->error_count == previous_errors)) {
mod_src_typecheck_flo_type_error(env, expr, "could not resolve indexed object");
}
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, out, expr->data._subscript.array))) {
return ((int32_t)(INT64_C(0)));
}
if (out->is_union) {
mod_src_typecheck_flo_type_error(env, expr, "semantic union requires explicit cast before indexing");
return ((int32_t)(INT64_C(0)));
}
TypeInfo* idx_type = malloc(sizeof(TypeInfo));
previous_errors = env->error_count;
if (!(mod_src_typecheck_flo_resolve_expr(env, expr->data._subscript.index, idx_type, src))) {
if ((env->error_count == previous_errors)) {
mod_src_typecheck_flo_type_error(env, expr->data._subscript.index, "could not resolve subscript index");
}
free(idx_type);
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, idx_type, expr->data._subscript.index))) {
free(idx_type);
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_is_scalar_fixed_integer(idx_type))) {
mod_src_typecheck_flo_type_error(env, expr->data._subscript.index, "subscript requires an integer type");
free(idx_type);
return ((int32_t)(INT64_C(0)));
}
free(idx_type);
if (mod_src_typecheck_flo_is_string_type(out)) {
mod_src_typecheck_flo_force_string_literal_lowering(expr->data._subscript.array);
expr->data._subscript.is_string = ((int32_t)(INT64_C(1)));
mod_src_typecheck_flo_set_plain_type(out, TOKEN_CHAR);
return ((int32_t)(INT64_C(1)));
}
if (((out->array_size != ((int32_t)(INT64_C(0))))  ||  (out->arr_size_expr != NULL))) {
out->array_size = ((int32_t)(INT64_C(0)));
out->arr_size_expr = NULL;
out->is_nullable = 0;
return ((int32_t)(INT64_C(1)));
}
if ((out->pointer_depth > ((int32_t)(INT64_C(0))))) {
out->pointer_depth = flower_sub_i32(out->pointer_depth, ((int32_t)(INT64_C(1))));
out->is_nullable = 0;
return ((int32_t)(INT64_C(1)));
}
mod_src_typecheck_flo_type_error(env, expr, "cannot subscript non-indexable type");
return ((int32_t)(INT64_C(0)));
}
else if ((expr->kind == AST_BINARY_OP)) {
expr->data._binary.integer_base = ((int32_t)(INT64_C(0)));
TypeInfo* left_type = malloc(sizeof(TypeInfo));
TypeInfo* right_type = malloc(sizeof(TypeInfo));
if (!(mod_src_typecheck_flo_resolve_binary_operand_types(env, expr, expected, left_type, right_type, src))) {
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, left_type, expr->data._binary.left))) {
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, right_type, expr->data._binary.right))) {
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
expr->data._binary.is_string_compare = ((int32_t)(INT64_C(0)));
expr->data._binary.null_compare_kind = BINARY_NULL_COMPARE_NONE;
expr->data._binary.null_union_member_index = ((int32_t)(INT64_C(0)));
if (mod_src_typecheck_flo_is_comparison_op(expr->data._binary.op)) {
if ((mod_src_typecheck_flo_try_lower_union_null_compare(expr, left_type, right_type)  ||  mod_src_typecheck_flo_try_lower_storage_union_null_compare(env, expr, src))) {
mod_src_typecheck_flo_set_plain_type(out, TOKEN_BOOL);
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(1)));
}
}
if ((left_type->is_union  ||  right_type->is_union)) {
mod_src_typecheck_flo_type_error(env, expr, "semantic union requires explicit cast before operator use");
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
if (((!(mod_src_typecheck_flo_is_logical_op(expr->data._binary.op))  &&  mod_src_typecheck_flo_is_scalar_fixed_integer(left_type))  &&  mod_src_typecheck_flo_is_scalar_fixed_integer(right_type))) {
if ((left_type->base != right_type->base)) {
char* operation = "arithmetic";
if (mod_src_typecheck_flo_is_comparison_op(expr->data._binary.op)) {
operation = "comparison";
}
char* mismatch = "mixed-width";
if ((mod_src_ast_flo_integer_type_signed(left_type->base) != mod_src_ast_flo_integer_type_signed(right_type->base))) {
mismatch = "mixed-signedness";
}
char message[256];
snprintf(message, ((uint64_t)sizeof(message)), "%s %s: %s and %s; use an explicit cast", mismatch, operation, mod_src_ast_flo_integer_type_name(left_type->base), mod_src_ast_flo_integer_type_name(right_type->base));
mod_src_typecheck_flo_type_error(env, expr, message);
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
if (mod_src_typecheck_flo_is_comparison_op(expr->data._binary.op)) {
mod_src_typecheck_flo_set_plain_type(out, TOKEN_BOOL);
}
else if (mod_src_ast_flo_is_integer_arithmetic_op(expr->data._binary.op)) {
expr->data._binary.integer_base = left_type->base;
mod_src_typecheck_flo_copy_type(out, left_type);
}
else {
mod_src_typecheck_flo_type_error(env, expr, "unsupported integer operator");
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(1)));
}
if (mod_src_typecheck_flo_is_logical_op(expr->data._binary.op)) {
if ((!(mod_src_typecheck_flo_is_condition_type(left_type))  ||  !(mod_src_typecheck_flo_is_condition_type(right_type)))) {
mod_src_typecheck_flo_type_error(env, expr, "logical operators require condition-compatible operands");
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_set_plain_type(out, TOKEN_BOOL);
}
else if (mod_src_typecheck_flo_is_comparison_op(expr->data._binary.op)) {
expr->data._binary.is_string_compare = ((int32_t)(INT64_C(0)));
if ((mod_src_typecheck_flo_is_string_type(left_type)  ||  mod_src_typecheck_flo_is_string_type(right_type))) {
if ((mod_src_typecheck_flo_is_string_type(left_type)  &&  mod_src_typecheck_flo_is_string_type(right_type))) {
if (((expr->data._binary.op == TOKEN_COMP)  ||  (expr->data._binary.op == TOKEN_NEQ))) {
mod_src_typecheck_flo_force_string_literal_lowering(expr->data._binary.left);
mod_src_typecheck_flo_force_string_literal_lowering(expr->data._binary.right);
mod_src_typecheck_flo_set_plain_type(out, TOKEN_BOOL);
expr->data._binary.is_string_compare = ((int32_t)(INT64_C(1)));
}
else {
mod_src_typecheck_flo_type_error(env, expr, "string comparisons only support == and !=");
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
}
else {
mod_src_typecheck_flo_type_error(env, expr, "string comparisons require both operands to be string");
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
}
else if (!(mod_src_typecheck_flo_can_convert_either_way(left_type, right_type))) {
mod_src_typecheck_flo_type_error(env, expr, "comparison operands must have matching types");
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
else {
mod_src_typecheck_flo_set_plain_type(out, TOKEN_BOOL);
}
mod_src_typecheck_flo_set_plain_type(out, TOKEN_BOOL);
}
else {
if ((mod_src_typecheck_flo_is_bool_type(left_type)  ||  mod_src_typecheck_flo_is_bool_type(right_type))) {
mod_src_typecheck_flo_type_error(env, expr, "arithmetic operators do not accept bool operands");
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
if (((((expr->data._binary.op == TOKEN_PLUS)  ||  (expr->data._binary.op == TOKEN_MINUS))  &&  mod_src_typecheck_flo_is_pointer_like_type(left_type))  &&  (mod_src_typecheck_flo_is_integer_type(right_type)  ||  mod_src_typecheck_flo_is_scalar_fixed_integer(right_type)))) {
mod_src_typecheck_flo_copy_type(out, left_type);
if ((out->array_size != ((int32_t)(INT64_C(0))))) {
out->array_size = ((int32_t)(INT64_C(0)));
out->arr_size_expr = NULL;
out->pointer_depth = flower_add_i32(out->pointer_depth, ((int32_t)(INT64_C(1))));
}
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(1)));
}
if ((((expr->data._binary.op == TOKEN_PLUS)  &&  (mod_src_typecheck_flo_is_integer_type(left_type)  ||  mod_src_typecheck_flo_is_scalar_fixed_integer(left_type)))  &&  mod_src_typecheck_flo_is_pointer_like_type(right_type))) {
mod_src_typecheck_flo_copy_type(out, right_type);
if ((out->array_size != ((int32_t)(INT64_C(0))))) {
out->array_size = ((int32_t)(INT64_C(0)));
out->arr_size_expr = NULL;
out->pointer_depth = flower_add_i32(out->pointer_depth, ((int32_t)(INT64_C(1))));
}
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(1)));
}
if (!(mod_src_typecheck_flo_can_convert_either_way(left_type, right_type))) {
mod_src_typecheck_flo_type_error(env, expr, "arithmetic operands must have matching or compatible types");
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(0)));
}
if ((mod_src_typecheck_flo_is_numeric_type(left_type)  &&  mod_src_typecheck_flo_is_numeric_type(right_type))) {
mod_src_typecheck_flo_set_plain_type(out, mod_src_typecheck_flo_wider_numeric_base(left_type, right_type));
}
else {
mod_src_typecheck_flo_copy_type(out, left_type);
}
}
free(left_type);
free(right_type);
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_UNARY_NOT)) {
TypeInfo* operand_type = malloc(sizeof(TypeInfo));
if (!(mod_src_typecheck_flo_resolve_expr(env, expr->data._unary.operand, operand_type, src))) {
free(operand_type);
return ((int32_t)(INT64_C(0)));
}
if (operand_type->is_union) {
mod_src_typecheck_flo_type_error(env, expr, "semantic union requires explicit cast before unary use");
free(operand_type);
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_is_condition_type(operand_type))) {
mod_src_typecheck_flo_type_error(env, expr, "not requires a condition-compatible operand");
free(operand_type);
return ((int32_t)(INT64_C(0)));
}
free(operand_type);
mod_src_typecheck_flo_set_plain_type(out, TOKEN_BOOL);
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_UNARY_NEG)) {
expr->data._unary.integer_base = ((int32_t)(INT64_C(0)));
TypeInfo* operand_type = malloc(sizeof(TypeInfo));
int32_t resolved = ((int32_t)(INT64_C(0)));
if (((expected != NULL)  &&  mod_src_typecheck_flo_is_scalar_fixed_integer(expected))) {
resolved = mod_src_typecheck_flo_resolve_expr_expected(env, expr->data._unary.operand, expected, operand_type, src);
}
else {
resolved = mod_src_typecheck_flo_resolve_expr(env, expr->data._unary.operand, operand_type, src);
}
if (!(resolved)) {
free(operand_type);
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, operand_type, expr->data._unary.operand))) {
free(operand_type);
return ((int32_t)(INT64_C(0)));
}
if (mod_src_typecheck_flo_is_scalar_fixed_integer(operand_type)) {
expr->data._unary.integer_base = operand_type->base;
}
else if ((!(mod_src_typecheck_flo_is_integer_type(operand_type))  &&  !(mod_src_typecheck_flo_is_decimal_type(operand_type)))) {
mod_src_typecheck_flo_type_error(env, expr, "unary minus requires an integer, char, or floating-point operand");
free(operand_type);
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_copy_type(out, operand_type);
free(operand_type);
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_CAST)) {
TypeInfo* value_type = malloc(sizeof(TypeInfo));
TypeInfo* target_type = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(target_type, &(expr->data._cast.typeInfo));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, target_type, expr))) {
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_copy_type(&(expr->data._cast.typeInfo), target_type);
expr->data._cast.lower_kind = CAST_LOWER_NONE;
expr->data._cast.union_member_index = ((int32_t)(INT64_C(0)));
if ((mod_src_typecheck_flo_is_scalar_fixed_integer(target_type)  &&  (mod_src_ast_flo_integer_literal_node(expr->data._cast.value) != NULL))) {
int32_t source_base = TOKEN_U64;
if ((expr->data._cast.value->kind == AST_UNARY_NEG)) {
source_base = TOKEN_I64;
}
if (!(mod_src_typecheck_flo_resolve_integer_literal(env, expr->data._cast.value, source_base, 1, value_type))) {
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_copy_type(&(expr->data._cast.value_type), value_type);
expr->data._cast.lower_kind = CAST_LOWER_INTEGER;
mod_src_typecheck_flo_copy_type(out, target_type);
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(1)));
}
if (!(mod_src_typecheck_flo_resolve_expr(env, expr->data._cast.value, value_type, src))) {
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, value_type, expr->data._cast.value))) {
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
if (((expr->data._cast.value != NULL)  &&  mod_src_typecheck_flo_is_narrowable_expr(expr->data._cast.value))) {
TypeInfo* source_union = malloc(sizeof(TypeInfo));
int has_union_source = 0;
if (value_type->is_union) {
mod_src_typecheck_flo_copy_type(source_union, value_type);
has_union_source = 1;
}
else if ((((expr->data._cast.value->kind == AST_VAR_REF)  &&  mod_src_typecheck_flo_lookup_storage_var_type(env, src, expr->data._cast.value->data._var_ref.name_start, expr->data._cast.value->data._var_ref.name_length, source_union))  &&  source_union->is_union)) {
has_union_source = 1;
}
if (has_union_source) {
int32_t member_index = mod_src_typecheck_flo_lookup_union_narrow_index(env, src, expr->data._cast.value, target_type, source_union);
if ((member_index != ((int32_t)(INT64_C(0))))) {
mod_src_typecheck_flo_copy_type(&(expr->data._cast.value_type), source_union);
expr->data._cast.lower_kind = CAST_LOWER_UNION_EXTRACT;
expr->data._cast.union_member_index = member_index;
mod_src_typecheck_flo_copy_type(out, target_type);
free(source_union);
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(1)));
}
}
free(source_union);
}
if ((target_type->is_union  &&  !(value_type->is_union))) {
int32_t member_index = mod_src_typecheck_flo_find_union_member_index(target_type, value_type);
if ((member_index != ((int32_t)(INT64_C(0))))) {
mod_src_typecheck_flo_copy_type(&(expr->data._cast.value_type), value_type);
expr->data._cast.lower_kind = CAST_LOWER_UNION_PACK;
expr->data._cast.union_member_index = member_index;
mod_src_typecheck_flo_copy_type(out, target_type);
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(1)));
}
}
if (!(mod_src_typecheck_flo_can_explicitly_convert(target_type, value_type))) {
mod_src_typecheck_flo_type_error(env, expr, "cast is not valid for these types");
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(0)));
}
if (mod_src_typecheck_flo_is_scalar_fixed_integer(target_type)) {
if ((mod_src_typecheck_flo_is_scalar_fixed_integer(value_type)  ||  mod_src_typecheck_flo_is_bool_type(value_type))) {
expr->data._cast.lower_kind = CAST_LOWER_INTEGER;
}
}
if ((expr->data._cast.value->kind == AST_STRING_LIT)) {
if ((mod_src_typecheck_flo_is_string_type(target_type)  ||  mod_src_typecheck_flo_is_cstr_type(target_type))) {
mod_src_typecheck_flo_force_string_literal_lowering(expr->data._cast.value);
}
}
mod_src_typecheck_flo_copy_type(&(expr->data._cast.value_type), value_type);
mod_src_typecheck_flo_copy_type(out, target_type);
free(value_type);
free(target_type);
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_SIZEOF)) {
if (!(mod_src_typecheck_flo_resolve_sizeof_operand(env, expr, src))) {
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_set_plain_type(out, TOKEN_U64);
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_FLOAT_LIT)) {
mod_src_typecheck_flo_set_plain_type(out, TOKEN_FLOAT);
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_BOOL_LIT)) {
mod_src_typecheck_flo_set_plain_type(out, TOKEN_BOOL);
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_CHAR_LIT)) {
mod_src_typecheck_flo_set_plain_type(out, TOKEN_CHAR);
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_STRING_LIT)) {
mod_src_typecheck_flo_set_plain_type(out, TOKEN_STRING);
return ((int32_t)(INT64_C(1)));
}
else if ((expr->kind == AST_NULL)) {
mod_src_typecheck_flo_set_null_type(out);
return ((int32_t)(INT64_C(1)));
}
return ((int32_t)(INT64_C(0)));
}


int32_t mod_src_typecheck_flo_resolve_dot(TypeEnv* env, AST* expr, TypeInfo* out, char* src) {
TypeInfo* object_type = malloc(sizeof(TypeInfo));
if (!(mod_src_typecheck_flo_resolve_expr(env, expr->data._dot_access.object, object_type, src))) {
mod_src_typecheck_flo_type_error(env, expr, "could not resolve object type for field access");
free(object_type);
return ((int32_t)(INT64_C(0)));
}
if (object_type->is_union) {
mod_src_typecheck_flo_type_error(env, expr, "semantic union requires explicit cast before field access");
free(object_type);
return ((int32_t)(INT64_C(0)));
}
if ((object_type->base == TOKEN_STRING)) {
mod_src_typecheck_flo_force_string_literal_lowering(expr->data._dot_access.object);
if ((object_type->pointer_depth == ((int32_t)(INT64_C(0))))) {
expr->data._dot_access.access_kind = ACCESS_DOT;
}
else if ((object_type->pointer_depth == ((int32_t)(INT64_C(1))))) {
expr->data._dot_access.access_kind = ACCESS_ARROW;
}
else {
mod_src_typecheck_flo_type_error(env, expr, "cannot directly access field through multi-pointer type");
free(object_type);
return ((int32_t)(INT64_C(0)));
}
if (((expr->data._dot_access.field_length == ((int32_t)(INT64_C(6))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + expr->data._dot_access.field_start), "length", ((int32_t)(INT64_C(6)))))) {
expr->data._dot_access.is_hidden = ((int32_t)(INT64_C(0)));
expr->data._dot_access.is_frozen = ((int32_t)(INT64_C(1)));
expr->data._dot_access.is_readonly = ((int32_t)(INT64_C(1)));
expr->data._dot_access.owner_src = NULL;
mod_src_typecheck_flo_set_plain_type(out, TOKEN_I32);
mod_src_typecheck_flo_copy_type(&(expr->data._dot_access.resolved_type), out);
free(object_type);
return ((int32_t)(INT64_C(1)));
}
mod_src_typecheck_flo_type_error(env, expr, "unknown field on string");
expr->data._dot_access.access_kind = ACCESS_UNKNOWN;
free(object_type);
return ((int32_t)(INT64_C(0)));
}
if ((object_type->base != TOKEN_IDENTIFIER)) {
mod_src_typecheck_flo_type_error(env, expr, "cannot access field on non-struct type");
expr->data._dot_access.access_kind = ACCESS_UNKNOWN;
free(object_type);
return ((int32_t)(INT64_C(0)));
}
if ((object_type->pointer_depth == ((int32_t)(INT64_C(0))))) {
expr->data._dot_access.access_kind = ACCESS_DOT;
}
else if ((object_type->pointer_depth == ((int32_t)(INT64_C(1))))) {
expr->data._dot_access.access_kind = ACCESS_ARROW;
}
else {
mod_src_typecheck_flo_type_error(env, expr, "cannot directly access field through multi-pointer type");
free(object_type);
return ((int32_t)(INT64_C(0)));
}
StructInfo* base_struct = mod_src_typecheck_flo_lookup_struct(env, object_type->name_src, object_type->name_start, object_type->name_length);
if ((base_struct == NULL)) {
mod_src_typecheck_flo_type_error(env, expr, "unknown struct type in field access");
expr->data._dot_access.access_kind = ACCESS_UNKNOWN;
free(object_type);
return ((int32_t)(INT64_C(0)));
}
FieldInfo* field = mod_src_typecheck_flo_lookup_field(env, base_struct, src, expr->data._dot_access.field_start, expr->data._dot_access.field_length);
if ((field == NULL)) {
mod_src_typecheck_flo_type_error(env, expr, "unknown field on struct");
expr->data._dot_access.access_kind = ACCESS_UNKNOWN;
free(object_type);
return ((int32_t)(INT64_C(0)));
}
expr->data._dot_access.is_hidden = field->is_hidden;
expr->data._dot_access.is_frozen = field->is_frozen;
expr->data._dot_access.is_readonly = field->is_readonly;
expr->data._dot_access.owner_src = base_struct->src;
if (((current_type_module != NULL)  &&  (base_struct->src != current_type_module->src))) {
if (field->is_hidden) {
mod_src_typecheck_flo_type_error(env, expr, "field does not exist in this scope");
expr->data._dot_access.access_kind = ACCESS_UNKNOWN;
free(object_type);
return ((int32_t)(INT64_C(0)));
}
}
mod_src_typecheck_flo_copy_type(out, &(field->typeInfo));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, out, expr))) {
expr->data._dot_access.access_kind = ACCESS_UNKNOWN;
free(object_type);
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_copy_type(&(expr->data._dot_access.resolved_type), out);
free(object_type);
return ((int32_t)(INT64_C(1)));
}


int32_t mod_src_typecheck_flo_resolve_alias_call(TypeEnv* env, AST* expr, TypeInfo* out, char* src) {
if ((current_type_module == NULL)) {
return ((int32_t)(INT64_C(0)));
}
Module* imported = mod_src_module_flo_find_imported_module(active_type_modules, current_type_module, src, expr->data._alias_call.alias_start, expr->data._alias_call.alias_length);
if ((imported == NULL)) {
mod_src_typecheck_flo_resolve_expr_list(env, expr->data._alias_call.args, src);
mod_src_typecheck_flo_type_error(env, expr, "unknown module alias in function call");
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_module_flo_module_exports_func(imported, src, expr->data._alias_call.func_start, expr->data._alias_call.func_length))) {
mod_src_typecheck_flo_resolve_expr_list(env, expr->data._alias_call.args, src);
mod_src_typecheck_flo_type_error(env, expr, "function is not exported by imported module");
return ((int32_t)(INT64_C(0)));
}
FuncInfo* info = mod_src_typecheck_flo_lookup_func_in_module(env, imported->src, src, expr->data._alias_call.func_start, expr->data._alias_call.func_length);
if ((info == NULL)) {
mod_src_typecheck_flo_resolve_expr_list(env, expr->data._alias_call.args, src);
mod_src_typecheck_flo_type_error(env, expr, "could not resolve imported function return type");
return ((int32_t)(INT64_C(0)));
}
if (!(mod_src_typecheck_flo_check_call_args(env, expr, expr->data._alias_call.args, info->params, src))) {
return ((int32_t)(INT64_C(0)));
}
mod_src_typecheck_flo_copy_type(out, &(info->return_type));
return ((int32_t)(INT64_C(1)));
}


int mod_src_typecheck_flo_is_scalar_integer_atom(TypeAtom* atom) {
return ((((!(atom->is_nullable)  &&  (atom->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (atom->array_size == ((int32_t)(INT64_C(0)))))  &&  (atom->arr_size_expr == NULL))  &&  (mod_src_ast_flo_integer_type_width(atom->base) != ((int32_t)(INT64_C(0)))));
}


int mod_src_typecheck_flo_resolve_type_alias(TypeEnv* env, TypeInfo* typeInfo, AST* ast) {
if (!(mod_src_typecheck_flo_resolve_type_alias_depth(env, typeInfo, ast, ((int32_t)(INT64_C(0)))))) {
return 0;
}
if (!(typeInfo->is_union)) {
return 1;
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < typeInfo->union_count)) {
TypeAtom* member = (typeInfo->union_members + i);
if (mod_src_typecheck_flo_is_scalar_integer_atom(member)) {
int32_t j = ((int32_t)(INT64_C(0)));
while ((j < i)) {
TypeAtom* previous = (typeInfo->union_members + j);
if ((mod_src_typecheck_flo_is_scalar_integer_atom(previous)  &&  mod_src_typecheck_flo_union_atom_exact_match(member, previous))) {
char message[256];
snprintf(message, ((uint64_t)sizeof(message)), "duplicate canonical integer member: %s", mod_src_ast_flo_integer_type_name(member->base));
mod_src_typecheck_flo_type_error(env, ast, message);
return 0;
}
j = flower_add_i32(j, ((int32_t)(INT64_C(1))));
}
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return 1;
}


int mod_src_typecheck_flo_resolve_type_alias_depth(TypeEnv* env, TypeInfo* typeInfo, AST* ast, int32_t depth) {
if (typeInfo->is_union) {
TypeInfo* flattened = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_clear_union_type(flattened);
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < typeInfo->union_count)) {
TypeInfo* member = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_atom_to_type(member, (typeInfo->union_members + i));
if (!(mod_src_typecheck_flo_resolve_type_alias_depth(env, member, ast, flower_add_i32(depth, ((int32_t)(INT64_C(1))))))) {
free(member);
free(flattened);
return 0;
}
if (member->is_union) {
int32_t j = ((int32_t)(INT64_C(0)));
while ((j < member->union_count)) {
if ((flattened->union_count >= ((int32_t)(INT64_C(8))))) {
mod_src_typecheck_flo_type_error(env, ast, "semantic union support at most 8 members");
free(member);
free(flattened);
return 0;
}
mod_src_typecheck_flo_copy_type_atom((flattened->union_members + flattened->union_count), (member->union_members + j));
flattened->union_count = flower_add_i32(flattened->union_count, ((int32_t)(INT64_C(1))));
j = flower_add_i32(j, ((int32_t)(INT64_C(1))));
}
}
else {
if ((flattened->union_count >= ((int32_t)(INT64_C(8))))) {
mod_src_typecheck_flo_type_error(env, ast, "semantic union supports at most 8 members");
free(member);
free(flattened);
return 0;
}
mod_src_typecheck_flo_copy_type_to_atom((flattened->union_members + flattened->union_count), member);
flattened->union_count = flower_add_i32(flattened->union_count, ((int32_t)(INT64_C(1))));
}
free(member);
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
mod_src_typecheck_flo_copy_type(typeInfo, flattened);
free(flattened);
return 1;
}
if ((typeInfo->base != TOKEN_IDENTIFIER)) {
return mod_src_typecheck_flo_validate_nullable_type(env, ast, typeInfo);
}
AliasInfo* alias = mod_src_typecheck_flo_lookup_alias(env, typeInfo->name_src, typeInfo->name_start, typeInfo->name_length);
if ((alias == NULL)) {
return mod_src_typecheck_flo_validate_nullable_type(env, ast, typeInfo);
}
if ((depth >= ((int32_t)(INT64_C(32))))) {
mod_src_typecheck_flo_type_error(env, ast, "type alias circle or recursion too deep");
return 0;
}
int32_t outer_pointer_depth = typeInfo->pointer_depth;
int32_t outer_array_size = typeInfo->array_size;
AST* outer_array_expr = typeInfo->arr_size_expr;
int outer_nullable = typeInfo->is_nullable;
TypeInfo* resolved = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(resolved, &(alias->target));
if (!(mod_src_typecheck_flo_resolve_type_alias_depth(env, resolved, ast, flower_add_i32(depth, ((int32_t)(INT64_C(1))))))) {
free(resolved);
return 0;
}
mod_src_typecheck_flo_copy_type(typeInfo, resolved);
typeInfo->pointer_depth = flower_add_i32(typeInfo->pointer_depth, outer_pointer_depth);
if (((outer_array_size != ((int32_t)(INT64_C(0))))  ||  (outer_array_expr != NULL))) {
typeInfo->array_size = outer_array_size;
typeInfo->arr_size_expr = outer_array_expr;
}
if (outer_nullable) {
typeInfo->is_nullable = 1;
}
free(resolved);
return mod_src_typecheck_flo_validate_nullable_type(env, ast, typeInfo);
}


int mod_src_typecheck_flo_resolve_range_bounds(TypeEnv* env, AST* ast, TypeInfo* from_type, TypeInfo* to_type, char* src) {
AST* from = ast->data._for_loop.from;
AST* to = ast->data._for_loop.to;
if ((mod_src_ast_flo_is_untyped_integer_expr(from)  &&  !(mod_src_ast_flo_is_untyped_integer_expr(to)))) {
if (!(mod_src_typecheck_flo_resolve_expr(env, to, to_type, src))) {
return 0;
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, to_type, to))) {
return 0;
}
if (!(mod_src_typecheck_flo_resolve_expr_expected(env, from, to_type, from_type, src))) {
return 0;
}
}
else {
if (!(mod_src_typecheck_flo_resolve_expr(env, from, from_type, src))) {
return 0;
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, from_type, from))) {
return 0;
}
if (mod_src_ast_flo_is_untyped_integer_expr(to)) {
if (!(mod_src_typecheck_flo_resolve_expr_expected(env, to, from_type, to_type, src))) {
return 0;
}
}
else {
if (!(mod_src_typecheck_flo_resolve_expr(env, to, to_type, src))) {
return 0;
}
}
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, from_type, from))) {
return 0;
}
return mod_src_typecheck_flo_resolve_type_alias(env, to_type, to);
}


void mod_src_typecheck_flo_typecheck_statement(TypeEnv* env, AST* ast, char* src) {
if ((ast->kind == AST_VAR_DECL)) {
mod_src_typecheck_flo_register_var(env, ast, src);
if ((ast->data._var_decl.value != NULL)) {
TypeInfo* value_type = malloc(sizeof(TypeInfo));
TypeInfo* expected_type = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(expected_type, &(ast->data._var_decl.typeInfo));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, expected_type, ast))) {
free(expected_type);
free(value_type);
return;}
if (!(mod_src_typecheck_flo_resolve_expr_expected(env, ast->data._var_decl.value, expected_type, value_type, src))) {
free(expected_type);
free(value_type);
return;}
if ((!(mod_src_typecheck_flo_allow_string_literal_for_target(ast->data._var_decl.value, expected_type))  &&  !(mod_src_typecheck_flo_can_implicitly_convert(expected_type, value_type)))) {
mod_src_typecheck_flo_conversion_error(env, ast, expected_type, value_type, "variable initializer does not match declared type");
free(expected_type);
free(value_type);
return;}
ast->data._var_decl.union_member_index = ((int32_t)(INT64_C(0)));
if ((expected_type->is_union  &&  !(value_type->is_union))) {
ast->data._var_decl.union_member_index = mod_src_typecheck_flo_find_union_member_index(expected_type, value_type);
}
free(expected_type);
free(value_type);
}
}
else if ((ast->kind == AST_VAR_ASS)) {
TypeInfo* target_type = malloc(sizeof(TypeInfo));
TypeInfo* value_type = malloc(sizeof(TypeInfo));
if (!(mod_src_typecheck_flo_lookup_storage_var_type(env, src, ast->data._var_ass.name_start, ast->data._var_ass.name_length, target_type))) {
mod_src_typecheck_flo_type_error(env, ast, "unknown variable in assignment");
free(target_type);
free(value_type);
return;}
mod_src_typecheck_flo_copy_type(&(ast->data._var_ass.resolved_type), target_type);
int assignment_ok = 0;
if (mod_src_typecheck_flo_resolve_expr_expected(env, ast->data._var_ass.value, target_type, value_type, src)) {
if ((!(mod_src_typecheck_flo_allow_string_literal_for_target(ast->data._var_ass.value, target_type))  &&  !(mod_src_typecheck_flo_can_implicitly_convert(target_type, value_type)))) {
mod_src_typecheck_flo_conversion_error(env, ast, target_type, value_type, "assigned value does not match variable type");
}
else {
assignment_ok = 1;
}
}
ast->data._var_ass.union_member_index = ((int32_t)(INT64_C(0)));
if ((target_type->is_union  &&  !(value_type->is_union))) {
ast->data._var_ass.union_member_index = mod_src_typecheck_flo_find_union_member_index(target_type, value_type);
}
if (assignment_ok) {
mod_src_typecheck_flo_push_visible_binding(env, src, ast->data._var_ass.name_start, ast->data._var_ass.name_length, target_type);
}
free(target_type);
free(value_type);
}
else if ((ast->kind == AST_DEREF_ASS)) {
TypeInfo* target_type = malloc(sizeof(TypeInfo));
TypeInfo* value_type = malloc(sizeof(TypeInfo));
if (!(mod_src_typecheck_flo_lookup_storage_var_type(env, src, ast->data._deref_ass.name_start, ast->data._deref_ass.name_length, target_type))) {
mod_src_typecheck_flo_type_error(env, ast, "unknown variable in dereference assignment");
free(value_type);
free(target_type);
return;}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, target_type, ast))) {
free(value_type);
free(target_type);
return;}
if (((((target_type->is_union  ||  target_type->is_nullable)  ||  (target_type->pointer_depth <= ((int32_t)(INT64_C(0)))))  ||  (target_type->array_size != ((int32_t)(INT64_C(0)))))  ||  (target_type->arr_size_expr != NULL))) {
mod_src_typecheck_flo_type_error(env, ast, "dereference assignment requires a concrete pointer type");
free(value_type);
free(target_type);
return;}
target_type->pointer_depth = flower_sub_i32(target_type->pointer_depth, ((int32_t)(INT64_C(1))));
int32_t previous_errors = env->error_count;
if (!(mod_src_typecheck_flo_resolve_expr_expected(env, ast->data._deref_ass.value, target_type, value_type, src))) {
if ((env->error_count == previous_errors)) {
mod_src_typecheck_flo_type_error(env, ast, "could not resolve value in dereference assignment");
}
free(value_type);
free(target_type);
return;}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, value_type, ast->data._deref_ass.value))) {
free(value_type);
free(target_type);
return;}
if ((!(mod_src_typecheck_flo_allow_string_literal_for_target(ast->data._deref_ass.value, target_type))  &&  !(mod_src_typecheck_flo_can_implicitly_convert(target_type, value_type)))) {
mod_src_typecheck_flo_conversion_error(env, ast, target_type, value_type, "dereference assignment value does not match pointee type");
}
free(value_type);
free(target_type);
}
else if ((ast->kind == AST_SUBSCRIPT)) {
TypeInfo* target_type = malloc(sizeof(TypeInfo));
if (!(mod_src_typecheck_flo_resolve_expr(env, ast, target_type, src))) {
free(target_type);
return;}
if ((ast->data._subscript.value != NULL)) {
if (ast->data._subscript.is_string) {
mod_src_typecheck_flo_type_error(env, ast, "string indexing is readonly");
free(target_type);
return;}
TypeInfo* value_type = malloc(sizeof(TypeInfo));
if (mod_src_typecheck_flo_resolve_expr_expected(env, ast->data._subscript.value, target_type, value_type, src)) {
if (!(mod_src_typecheck_flo_can_implicitly_convert(target_type, value_type))) {
mod_src_typecheck_flo_conversion_error(env, ast, target_type, value_type, "subscript assignment value does not match element type");
}
}
free(value_type);
}
free(target_type);
}
else if ((ast->kind == AST_DOT_ACCESS)) {
TypeInfo* tmp = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_resolve_expr(env, ast, tmp, src);
free(tmp);
ast->data._dot_access.union_member_index = ((int32_t)(INT64_C(0)));
if ((ast->data._dot_access.value != NULL)) {
TypeInfo* object_type = malloc(sizeof(TypeInfo));
if (mod_src_typecheck_flo_resolve_expr(env, ast->data._dot_access.object, object_type, src)) {
if ((object_type->base == TOKEN_STRING)) {
mod_src_typecheck_flo_type_error(env, ast, "string.length is readonly");
free(object_type);
return;}
}
free(object_type);
if ((((current_type_module != NULL)  &&  (ast->data._dot_access.owner_src != NULL))  &&  (ast->data._dot_access.owner_src != current_type_module->src))) {
if (ast->data._dot_access.is_readonly) {
mod_src_typecheck_flo_type_error(env, ast, "field is readonly from this scope");
return;}
}
TypeInfo* target_type = malloc(sizeof(TypeInfo));
TypeInfo* value_type = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(target_type, &(ast->data._dot_access.resolved_type));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, target_type, ast))) {
free(target_type);
free(value_type);
return;}
mod_src_typecheck_flo_copy_type(&(ast->data._dot_access.resolved_type), target_type);
if (mod_src_typecheck_flo_resolve_expr_expected(env, ast->data._dot_access.value, target_type, value_type, src)) {
if (!(mod_src_typecheck_flo_resolve_type_alias(env, value_type, ast->data._dot_access.value))) {
free(target_type);
free(value_type);
return;}
if ((!(mod_src_typecheck_flo_allow_string_literal_for_target(ast->data._dot_access.value, target_type))  &&  !(mod_src_typecheck_flo_can_implicitly_convert(target_type, value_type)))) {
mod_src_typecheck_flo_conversion_error(env, ast, target_type, value_type, "assigned value does not match field type");
}
else if ((target_type->is_union  &&  !(value_type->is_union))) {
ast->data._dot_access.union_member_index = mod_src_typecheck_flo_find_union_member_index(target_type, value_type);
}
}
free(target_type);
free(value_type);
}
}
else if ((ast->kind == AST_IF)) {
if ((ast->data._if_condition.condition != NULL)) {
TypeInfo* tmp = malloc(sizeof(TypeInfo));
if (mod_src_typecheck_flo_resolve_expr(env, ast->data._if_condition.condition, tmp, src)) {
if (!(mod_src_typecheck_flo_is_condition_type(tmp))) {
mod_src_typecheck_flo_type_error(env, ast, "if condition must be a condition-compatible type");
}
}
free(tmp);
}
int32_t saved_then_var_count = env->var_count;
int32_t saved_then_narrow_count = env->narrow_count;
mod_src_typecheck_flo_apply_condition_true_narrow(env, ast->data._if_condition.condition, src);
mod_src_typecheck_flo_walk_statement_list(env, ast->data._if_condition.body, src);
env->var_count = saved_then_var_count;
env->narrow_count = saved_then_narrow_count;
mod_src_typecheck_flo_apply_guard_clause_narrow(env, ast, src);
int32_t saved_else_var_count = env->var_count;
int32_t saved_else_narrow_count = env->narrow_count;
mod_src_typecheck_flo_apply_condition_false_narrow(env, ast->data._if_condition.condition, src);
mod_src_typecheck_flo_walk_statement_list(env, ast->data._if_condition.else_branch, src);
env->var_count = saved_else_var_count;
env->narrow_count = saved_else_narrow_count;
}
else if ((ast->kind == AST_WHILE)) {
TypeInfo* tmp = malloc(sizeof(TypeInfo));
if (mod_src_typecheck_flo_resolve_expr(env, ast->data._while_loop.condition, tmp, src)) {
if (!(mod_src_typecheck_flo_is_condition_type(tmp))) {
mod_src_typecheck_flo_type_error(env, ast, "while condition must be condition-compatible type");
}
}
mod_src_typecheck_flo_walk_statement_list(env, ast->data._while_loop.body, src);
free(tmp);
}
else if ((ast->kind == AST_FOR)) {
ast->data._for_loop.integer_base = ((int32_t)(INT64_C(0)));
TypeInfo* from_type = malloc(sizeof(TypeInfo));
TypeInfo* to_type = malloc(sizeof(TypeInfo));
int32_t previous_errors = env->error_count;
if (!(mod_src_typecheck_flo_resolve_range_bounds(env, ast, from_type, to_type, src))) {
if ((env->error_count == previous_errors)) {
mod_src_typecheck_flo_type_error(env, ast, "could not resolve range bounds");
}
free(to_type);
free(from_type);
return;}
if ((!(mod_src_typecheck_flo_is_scalar_fixed_integer(from_type))  ||  !(mod_src_typecheck_flo_is_scalar_fixed_integer(to_type)))) {
mod_src_typecheck_flo_type_error(env, ast, "range bounds require integer types");
free(to_type);
free(from_type);
return;}
if ((from_type->base != to_type->base)) {
char message[256];
snprintf(message, ((uint64_t)sizeof(message)), "range bounds must have the same integer type: %s and %s; use an eplicit cast", mod_src_ast_flo_integer_type_name(from_type->base), mod_src_ast_flo_integer_type_name(to_type->base));
mod_src_typecheck_flo_type_error(env, ast, message);
free(to_type);
free(from_type);
return;}
if ((env->var_count >= ((int32_t)(INT64_C(2048))))) {
mod_src_typecheck_flo_type_error(env, ast, "type environment variable table overflow");
free(to_type);
free(from_type);
return;}
ast->data._for_loop.integer_base = from_type->base;
int32_t saved_var_count = env->var_count;
int32_t saved_narrow_count = env->narrow_count;
VarInfo* loop_var = (env->vars + env->var_count);
loop_var->src = src;
loop_var->name_start = ast->data._for_loop.var_start;
loop_var->name_length = ast->data._for_loop.var_length;
mod_src_typecheck_flo_copy_type(&(loop_var->typeInfo), from_type);
loop_var->binding_kind = VAR_BINDING_BASE;
env->var_count = flower_add_i32(env->var_count, ((int32_t)(INT64_C(1))));
free(to_type);
free(from_type);
mod_src_typecheck_flo_walk_statement_list(env, ast->data._for_loop.body, src);
env->narrow_count = saved_narrow_count;
env->var_count = saved_var_count;
}
else if ((ast->kind == AST_FLOW_CONTROL)) {
ast->data._flow_ctrl.union_member_index = ((int32_t)(INT64_C(0)));
if ((((ast->data._flow_ctrl.base != NULL)  &&  (ast->data._flow_ctrl.base->kind == TOKEN_RETURN))  &&  inside_function)) {
if ((ast->data._flow_ctrl.value == NULL)) {
if (!(mod_src_typecheck_flo_is_void_type(&(current_return_type)))) {
mod_src_typecheck_flo_type_error(env, ast, "return value does not match function return type");
}
}
else {
TypeInfo* expected_type = malloc(sizeof(TypeInfo));
TypeInfo* actual_type = malloc(sizeof(TypeInfo));
if (!(mod_src_typecheck_flo_copy_resolved_type(env, expected_type, &(current_return_type), ast))) {
free(expected_type);
free(actual_type);
return;}
mod_src_typecheck_flo_copy_type(&(ast->data._flow_ctrl.resolved_type), expected_type);
if (mod_src_typecheck_flo_resolve_expr_expected(env, ast->data._flow_ctrl.value, expected_type, actual_type, src)) {
if (!(mod_src_typecheck_flo_resolve_type_alias(env, actual_type, ast->data._flow_ctrl.value))) {
free(expected_type);
free(actual_type);
return;}
if ((!(mod_src_typecheck_flo_allow_string_literal_for_target(ast->data._flow_ctrl.value, expected_type))  &&  !(mod_src_typecheck_flo_can_implicitly_convert(expected_type, actual_type)))) {
mod_src_typecheck_flo_conversion_error(env, ast, expected_type, actual_type, "return value does not match function return type");
}
else if ((expected_type->is_union  &&  !(actual_type->is_union))) {
ast->data._flow_ctrl.union_member_index = mod_src_typecheck_flo_find_union_member_index(expected_type, actual_type);
}
}
free(expected_type);
free(actual_type);
}
}
else if ((ast->data._flow_ctrl.value != NULL)) {
TypeInfo* tmp = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_resolve_expr(env, ast->data._flow_ctrl.value, tmp, src);
free(tmp);
}
}
else if ((ast->kind == AST_PRINT)) {
TypeInfo* tmp = malloc(sizeof(TypeInfo));
if (mod_src_typecheck_flo_resolve_expr(env, ast->data._print.value, tmp, src)) {
if (!(mod_src_typecheck_flo_is_printable_type(tmp))) {
mod_src_typecheck_flo_type_error(env, ast, "print does not support this type yet");
}
else {
if (mod_src_typecheck_flo_is_string_type(tmp)) {
mod_src_typecheck_flo_force_string_literal_lowering(ast->data._print.value);
}
mod_src_typecheck_flo_copy_type(&(ast->data._print.value_type), tmp);
}
}
free(tmp);
}
else if (((ast->kind == AST_FUNC_CALL)  ||  (ast->kind == AST_ALIAS_CALL))) {
TypeInfo* tmp = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_resolve_expr(env, ast, tmp, src);
free(tmp);
}
}


void mod_src_typecheck_flo_typecheck_ast(TypeEnv* env, AST* ast, char* src) {
AST* curr = ast;
while ((curr != NULL)) {
AST* alias_decl = NULL;
if ((curr->kind == AST_TYPE_ALIAS)) {
alias_decl = curr;
}
else if (((curr->kind == AST_PROP)  &&  (curr->data._prop.decl != NULL))) {
if ((curr->data._prop.decl->kind == AST_TYPE_ALIAS)) {
alias_decl = curr->data._prop.decl;
}
}
if ((alias_decl != NULL)) {
TypeInfo* alias_target = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(alias_target, &(alias_decl->data._type_alias.target));
mod_src_typecheck_flo_resolve_type_alias(env, alias_target, alias_decl);
free(alias_target);
}
if ((curr->kind == AST_FUNC_DEF)) {
int32_t saved_var_count = env->var_count;
inside_function = ((int32_t)(INT64_C(1)));
mod_src_typecheck_flo_copy_type(&(current_return_type), &(curr->data._func_def.return_type));
mod_src_typecheck_flo_register_params(env, curr, src);
mod_src_typecheck_flo_walk_statement_list(env, curr->data._func_def.body, src);
env->var_count = saved_var_count;
inside_function = ((int32_t)(INT64_C(0)));
}
else if (((curr->kind == AST_PROP)  &&  (curr->data._prop.decl != NULL))) {
AST* decl = curr->data._prop.decl;
if ((decl->kind == AST_FUNC_DEF)) {
int32_t saved_var_count = env->var_count;
inside_function = ((int32_t)(INT64_C(1)));
mod_src_typecheck_flo_copy_type(&(current_return_type), &(decl->data._func_def.return_type));
mod_src_typecheck_flo_register_params(env, decl, src);
mod_src_typecheck_flo_walk_statement_list(env, decl->data._func_def.body, src);
env->var_count = saved_var_count;
inside_function = ((int32_t)(INT64_C(0)));
}
}
else if ((curr->kind == AST_VAR_DECL)) {
if (!(mod_src_typecheck_flo_resolve_variable_declaration(env, curr))) {
return;}
if ((curr->data._var_decl.value != NULL)) {
TypeInfo* value_type = malloc(sizeof(TypeInfo));
TypeInfo* expected_type = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(expected_type, &(curr->data._var_decl.typeInfo));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, expected_type, curr))) {
free(expected_type);
free(value_type);
return;}
if (!(mod_src_typecheck_flo_resolve_expr_expected(env, curr->data._var_decl.value, expected_type, value_type, src))) {
free(expected_type);
free(value_type);
return;}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, value_type, curr->data._var_decl.value))) {
free(expected_type);
free(value_type);
return;}
if ((!(mod_src_typecheck_flo_allow_string_literal_for_target(curr->data._var_decl.value, expected_type))  &&  !(mod_src_typecheck_flo_can_implicitly_convert(expected_type, value_type)))) {
mod_src_typecheck_flo_conversion_error(env, curr, expected_type, value_type, "variable initializer does not match declared type");
free(expected_type);
free(value_type);
return;}
curr->data._var_decl.union_member_index = ((int32_t)(INT64_C(0)));
if ((expected_type->is_union  &&  !(value_type->is_union))) {
curr->data._var_decl.union_member_index = mod_src_typecheck_flo_find_union_member_index(expected_type, value_type);
}
free(expected_type);
free(value_type);
}
}
curr = curr->next;
}
}


StructInfo* mod_src_typecheck_flo_lookup_struct(TypeEnv* env, char* src, int32_t start, int32_t length) {
{
const int32_t __flower_range_9_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_9_to = env->struct_count;
const int __flower_range_9_descending = __flower_range_9_from > __flower_range_9_to;
int __flower_range_9_active = 1;
for (int32_t i = __flower_range_9_from;
  __flower_range_9_active && (__flower_range_9_descending ? i > __flower_range_9_to : i < __flower_range_9_to);
  __flower_range_9_active = (i != __flower_range_9_to),
  i = __flower_range_9_active ? (__flower_range_9_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
StructInfo* info = (env->structs + i);
if (mod_src_typecheck_flo_same_name(info->src, info->name_start, info->name_length, src, start, length)) {
return info;
}
}
}
return NULL;
}


FieldInfo* mod_src_typecheck_flo_lookup_field(TypeEnv* env, StructInfo* info, char* src, int32_t start, int32_t length) {
{
const int32_t __flower_range_10_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_10_to = info->field_count;
const int __flower_range_10_descending = __flower_range_10_from > __flower_range_10_to;
int __flower_range_10_active = 1;
for (int32_t i = __flower_range_10_from;
  __flower_range_10_active && (__flower_range_10_descending ? i > __flower_range_10_to : i < __flower_range_10_to);
  __flower_range_10_active = (i != __flower_range_10_to),
  i = __flower_range_10_active ? (__flower_range_10_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
FieldInfo* field = (info->fields + i);
if (mod_src_typecheck_flo_same_name(field->src, field->name_start, field->name_length, src, start, length)) {
return field;
}
}
}
return NULL;
}


int mod_src_typecheck_flo_lookup_storage_var_type(TypeEnv* env, char* src, int32_t start, int32_t length, TypeInfo* out) {
int32_t i = flower_sub_i32(env->var_count, ((int32_t)(INT64_C(1))));
while ((i >= ((int32_t)(INT64_C(0))))) {
VarInfo* info = (env->vars + i);
if (((info->binding_kind != VAR_BINDING_NARROW)  &&  mod_src_typecheck_flo_same_name(info->src, info->name_start, info->name_length, src, start, length))) {
mod_src_typecheck_flo_copy_type(out, &(info->typeInfo));
return 1;
}
i = flower_sub_i32(i, ((int32_t)(INT64_C(1))));
}
return 0;
}


int32_t mod_src_typecheck_flo_lookup_var_type(TypeEnv* env, char* src, int32_t start, int32_t length, TypeInfo* out) {
int32_t i = flower_sub_i32(env->var_count, ((int32_t)(INT64_C(1))));
while ((i >= ((int32_t)(INT64_C(0))))) {
VarInfo* info = (env->vars + i);
if (mod_src_typecheck_flo_same_name(info->src, info->name_start, info->name_length, src, start, length)) {
mod_src_typecheck_flo_copy_type(out, &(info->typeInfo));
return ((int32_t)(INT64_C(1)));
}
i = flower_sub_i32(i, ((int32_t)(INT64_C(1))));
}
return ((int32_t)(INT64_C(0)));
}


int32_t mod_src_typecheck_flo_lookup_func_return_type(TypeEnv* env, char* src, int32_t start, int32_t length, TypeInfo* out) {
{
const int32_t __flower_range_11_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_11_to = env->func_count;
const int __flower_range_11_descending = __flower_range_11_from > __flower_range_11_to;
int __flower_range_11_active = 1;
for (int32_t i = __flower_range_11_from;
  __flower_range_11_active && (__flower_range_11_descending ? i > __flower_range_11_to : i < __flower_range_11_to);
  __flower_range_11_active = (i != __flower_range_11_to),
  i = __flower_range_11_active ? (__flower_range_11_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
FuncInfo* info = (env->funcs + i);
if (mod_src_typecheck_flo_same_name(info->src, info->name_start, info->name_length, src, start, length)) {
mod_src_typecheck_flo_copy_type(out, &(info->return_type));
return ((int32_t)(INT64_C(1)));
}
}
}
return ((int32_t)(INT64_C(0)));
}


int32_t mod_src_typecheck_flo_lookup_func_return_type_in_module(TypeEnv* env, char* module_src, char* call_src, int32_t start, int32_t length, TypeInfo* out) {
{
const int32_t __flower_range_12_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_12_to = env->func_count;
const int __flower_range_12_descending = __flower_range_12_from > __flower_range_12_to;
int __flower_range_12_active = 1;
for (int32_t i = __flower_range_12_from;
  __flower_range_12_active && (__flower_range_12_descending ? i > __flower_range_12_to : i < __flower_range_12_to);
  __flower_range_12_active = (i != __flower_range_12_to),
  i = __flower_range_12_active ? (__flower_range_12_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
FuncInfo* info = (env->funcs + i);
if (((info->src == module_src)  &&  mod_src_typecheck_flo_same_name(info->src, info->name_start, info->name_length, call_src, start, length))) {
mod_src_typecheck_flo_copy_type(out, &(info->return_type));
return ((int32_t)(INT64_C(1)));
}
}
}
return ((int32_t)(INT64_C(0)));
}


FuncInfo* mod_src_typecheck_flo_lookup_func_info(TypeEnv* env, char* src, int32_t start, int32_t length) {
int32_t i = flower_sub_i32(env->func_count, ((int32_t)(INT64_C(1))));
while ((i >= ((int32_t)(INT64_C(0))))) {
FuncInfo* info = (env->funcs + i);
if (mod_src_typecheck_flo_same_name(info->src, info->name_start, info->name_length, src, start, length)) {
return info;
}
i = flower_sub_i32(i, ((int32_t)(INT64_C(1))));
}
return NULL;
}


FuncInfo* mod_src_typecheck_flo_lookup_func_in_module(TypeEnv* env, char* module_src, char* call_src, int32_t start, int32_t length) {
int32_t i = flower_sub_i32(env->func_count, ((int32_t)(INT64_C(1))));
while ((i >= ((int32_t)(INT64_C(0))))) {
FuncInfo* info = (env->funcs + i);
if (((info->src == module_src)  &&  mod_src_typecheck_flo_same_name(info->src, info->name_start, info->name_length, call_src, start, length))) {
return info;
}
i = flower_sub_i32(i, ((int32_t)(INT64_C(1))));
}
return NULL;
}


AliasInfo* mod_src_typecheck_flo_lookup_alias(TypeEnv* env, char* src, int32_t start, int32_t length) {
int32_t i = flower_sub_i32(env->alias_count, ((int32_t)(INT64_C(1))));
while ((i >= ((int32_t)(INT64_C(0))))) {
AliasInfo* info = (env->aliases + i);
if (((info->src == src)  &&  mod_src_typecheck_flo_same_name(info->src, info->name_start, info->name_length, src, start, length))) {
return info;
}
i = flower_sub_i32(i, ((int32_t)(INT64_C(1))));
}
return NULL;
}


void mod_src_typecheck_flo_clear_call_union_metadata(AST* call_ast) {
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < ((int32_t)(INT64_C(64))))) {
if ((call_ast->kind == AST_FUNC_CALL)) {
call_ast->data._func_call.arg_union_members[i] = ((int32_t)(INT64_C(0)));
}
else if ((call_ast->kind == AST_ALIAS_CALL)) {
call_ast->data._alias_call.arg_union_members[i] = ((int32_t)(INT64_C(0)));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
}


void mod_src_typecheck_flo_set_call_union_metadata(AST* call_ast, int32_t index, TypeInfo* union_type, int32_t member_index) {
if ((call_ast->kind == AST_FUNC_CALL)) {
call_ast->data._func_call.arg_union_members[index] = member_index;
mod_src_typecheck_flo_copy_type((call_ast->data._func_call.arg_union_types + index), union_type);
}
else if ((call_ast->kind == AST_ALIAS_CALL)) {
call_ast->data._alias_call.arg_union_members[index] = member_index;
mod_src_typecheck_flo_copy_type((call_ast->data._alias_call.arg_union_types + index), union_type);
}
}


int mod_src_typecheck_flo_check_call_args(TypeEnv* env, AST* call_ast, AST* args, AST* params, char* src) {
AST* arg = args;
AST* param = params;
int32_t index = ((int32_t)(INT64_C(0)));
mod_src_typecheck_flo_clear_call_union_metadata(call_ast);
while (((arg != NULL)  &&  (param != NULL))) {
TypeInfo* arg_type = malloc(sizeof(TypeInfo));
TypeInfo* expected_type = malloc(sizeof(TypeInfo));
mod_src_typecheck_flo_copy_type(expected_type, &(param->data._func_params.typeInfo));
if (!(mod_src_typecheck_flo_resolve_type_alias(env, expected_type, param))) {
free(expected_type);
free(arg_type);
return 0;
}
if (!(mod_src_typecheck_flo_resolve_expr_expected(env, arg, expected_type, arg_type, src))) {
free(expected_type);
free(arg_type);
return 0;
}
if (!(mod_src_typecheck_flo_resolve_type_alias(env, arg_type, arg))) {
free(expected_type);
free(arg_type);
return 0;
}
if ((!(mod_src_typecheck_flo_allow_string_literal_for_target(arg, expected_type))  &&  !(mod_src_typecheck_flo_can_pass_arg(expected_type, arg_type)))) {
mod_src_typecheck_flo_conversion_error(env, arg, expected_type, arg_type, "function argument does not match parameter type");
free(expected_type);
free(arg_type);
return 0;
}
if ((expected_type->is_union  &&  !(arg_type->is_union))) {
int32_t member_index = mod_src_typecheck_flo_find_union_member_index(expected_type, arg_type);
if ((member_index != ((int32_t)(INT64_C(0))))) {
mod_src_typecheck_flo_set_call_union_metadata(call_ast, index, expected_type, member_index);
}
}
free(expected_type);
free(arg_type);
arg = arg->next;
param = param->next;
}
if (((arg != NULL)  ||  (param != NULL))) {
mod_src_typecheck_flo_type_error(env, call_ast, "function call argument count does not match parameter count");
return 0;
}
return 1;
}


void mod_src_typecheck_flo_walk_statement_list(TypeEnv* env, AST* list, char* src) {
AST* curr = list;
while ((curr != NULL)) {
mod_src_typecheck_flo_typecheck_statement(env, curr, src);
curr = curr->next;
}
}


void mod_src_typecheck_flo_init_type_env(TypeEnv* env) {
env->struct_count = ((int32_t)(INT64_C(0)));
env->var_count = ((int32_t)(INT64_C(0)));
env->func_count = ((int32_t)(INT64_C(0)));
env->alias_count = ((int32_t)(INT64_C(0)));
env->narrow_count = ((int32_t)(INT64_C(0)));
env->error_count = ((int32_t)(INT64_C(0)));
}


int32_t mod_src_typecheck_flo_check_modules(ModuleSet* mods) {
mod_src_type_store_flo_reset();
TypeEnv* env = malloc(sizeof(TypeEnv));
mod_src_typecheck_flo_init_type_env(env);
active_type_modules = mods;
{
const int32_t __flower_range_13_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_13_to = mods->count;
const int __flower_range_13_descending = __flower_range_13_from > __flower_range_13_to;
int __flower_range_13_active = 1;
for (int32_t i = __flower_range_13_from;
  __flower_range_13_active && (__flower_range_13_descending ? i > __flower_range_13_to : i < __flower_range_13_to);
  __flower_range_13_active = (i != __flower_range_13_to),
  i = __flower_range_13_active ? (__flower_range_13_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
Module* m = (mods->modules + i);
current_type_module = m;
mod_src_typecheck_flo_collect_named_declarations(env, m->ast, m->src);
}
}
if ((env->error_count > ((int32_t)(INT64_C(0))))) {
current_type_module = NULL;
int32_t failed_count = env->error_count;
free(env);
mod_src_type_store_flo_reset();
return failed_count;
}
{
const int32_t __flower_range_14_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_14_to = mods->count;
const int __flower_range_14_descending = __flower_range_14_from > __flower_range_14_to;
int __flower_range_14_active = 1;
for (int32_t i = __flower_range_14_from;
  __flower_range_14_active && (__flower_range_14_descending ? i > __flower_range_14_to : i < __flower_range_14_to);
  __flower_range_14_active = (i != __flower_range_14_to),
  i = __flower_range_14_active ? (__flower_range_14_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
Module* m = (mods->modules + i);
current_type_module = m;
mod_src_typecheck_flo_typecheck_collect(env, m->ast, m->src);
}
}
{
const int32_t __flower_range_15_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_15_to = mods->count;
const int __flower_range_15_descending = __flower_range_15_from > __flower_range_15_to;
int __flower_range_15_active = 1;
for (int32_t i = __flower_range_15_from;
  __flower_range_15_active && (__flower_range_15_descending ? i > __flower_range_15_to : i < __flower_range_15_to);
  __flower_range_15_active = (i != __flower_range_15_to),
  i = __flower_range_15_active ? (__flower_range_15_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
Module* m = (mods->modules + i);
current_type_module = m;
mod_src_typecheck_flo_typecheck_ast(env, m->ast, m->src);
}
}
current_type_module = NULL;
int32_t count = env->error_count;
free(env);
if ((count > ((int32_t)(INT64_C(0))))) {
mod_src_type_store_flo_reset();
}
return count;
}
int32_t has_stdlib = ((int32_t)(INT64_C(0)));
int32_t has_stdio = ((int32_t)(INT64_C(0)));
int32_t next_range_id = ((int32_t)(INT64_C(0)));
ModuleSet* active_modules;
Module* current_codegen_module;
char* mod_src_codegen_flo_integer_c_type_name(int32_t base);


void mod_src_codegen_flo_emit_integer_conversion_family(FILE* out, int32_t signed_base, int32_t unsigned_base, int32_t width) {
char* signed_name = mod_src_ast_flo_integer_type_name(signed_base);
char* unsigned_name = mod_src_ast_flo_integer_type_name(unsigned_base);
char* signed_c = mod_src_codegen_flo_integer_c_type_name(signed_base);
char* unsigned_c = mod_src_codegen_flo_integer_c_type_name(unsigned_base);
fprintf(out, "#define FLOWER_INTEGER_%s(value) ", signed_name);
fprintf(out, "((%s)(", signed_c);
fprintf(out, "((%s)(value) <= INT%d_MAX) ? ", unsigned_c, width);
fprintf(out, "(int64_t)(%s)(value) : ", unsigned_c);
fprintf(out, "(-INT64_C(1) - (int64_t)(UINT%d_MAX - (%s)(value)))))\n", width, unsigned_c);
fprintf(out, "#define FLOWER_INTEGER_%s(value) ((%s)(value))\n", unsigned_name, unsigned_c);
fprintf(out, "static %s flower_integer_%s(uint64_t value) {\n", signed_c, signed_name);
fprintf(out, "  return FLOWER_INTEGER_%s(value);\n", signed_name);
fprintf(out, "}\n");
fprintf(out, "static %s flower_integer_%s(uint64_t value) {\n", unsigned_c, unsigned_name);
fprintf(out, "  return FLOWER_INTEGER_%s(value);\n", unsigned_name);
fprintf(out, "}\n");
}


void mod_src_codegen_flo_emit_wrapping_binary(FILE* out, int32_t base, char* operation, char* symbol) {
char* name = mod_src_ast_flo_integer_type_name(base);
char* c_type = mod_src_codegen_flo_integer_c_type_name(base);
fprintf(out, "#define FLOWER_%s_%s(a, b) FLOWER_INTEGER_%s((uint64_t)(a) %s (uint64_t)(b))\n", operation, name, name, symbol);
fprintf(out, "static %s flower_%s_%s(%s a, %s b) {\n", c_type, operation, name, c_type, c_type);
fprintf(out, "  return FLOWER_%s_%s(a, b);\n", operation, name);
fprintf(out, "}\n");
}


void mod_src_codegen_flo_emit_integer_arithmetic_family(FILE* out, int32_t base) {
char* name = mod_src_ast_flo_integer_type_name(base);
char* c_type = mod_src_codegen_flo_integer_c_type_name(base);
int32_t width = mod_src_ast_flo_integer_type_width(base);
mod_src_codegen_flo_emit_wrapping_binary(out, base, "add", "+");
mod_src_codegen_flo_emit_wrapping_binary(out, base, "sub", "-");
mod_src_codegen_flo_emit_wrapping_binary(out, base, "mul", "*");
fprintf(out, "#define FLOWER_neg_%s(a) FLOWER_INTEGER_%s(UINT64_C(0) - (uint64_t)(a))\n", name, name);
fprintf(out, "static %s flower_neg_%s(%s a) {\n", c_type, name, c_type);
fprintf(out, "  return FLOWER_neg_%s(a);\n", name);
fprintf(out, "}\n");
fprintf(out, "#define FLOWER_div_%s(a, b) ((b) == 0 ? (flower_integer_trap(\"integer division by zero\"), (%s)0) : ", name, c_type);
if (mod_src_ast_flo_integer_type_signed(base)) {
fprintf(out, "((a) == INT%d_MIN && (b) == -1 ? (flower_integer_trap(\"signed integer division overflow\"), (%s)0) : (%s)((a) / (b))))\n", width, c_type, c_type);
}
else {
fprintf(out, "(%s)((a) / (b)))\n", c_type);
}
fprintf(out, "static %s flower_div_%s(%s a, %s b) {\n", c_type, name, c_type, c_type);
fprintf(out, "  return FLOWER_div_%s(a, b);\n", name);
fprintf(out, "}\n");
}


void mod_src_codegen_flo_emit_integer_arithmetic_runtime(FILE* out) {
fprintf(out, "#include <stdlib.h>\n");
fprintf(out, "static void flower_integer_trap(const char* message) {\n");
fprintf(out, "  fputs(message, stderr);\n");
fprintf(out, "  fputc('\\n', stderr);\n");
fprintf(out, "  exit(1);\n");
fprintf(out, "}\n");
mod_src_codegen_flo_emit_integer_arithmetic_family(out, TOKEN_I8);
mod_src_codegen_flo_emit_integer_arithmetic_family(out, TOKEN_U8);
mod_src_codegen_flo_emit_integer_arithmetic_family(out, TOKEN_I16);
mod_src_codegen_flo_emit_integer_arithmetic_family(out, TOKEN_U16);
mod_src_codegen_flo_emit_integer_arithmetic_family(out, TOKEN_I32);
mod_src_codegen_flo_emit_integer_arithmetic_family(out, TOKEN_U32);
mod_src_codegen_flo_emit_integer_arithmetic_family(out, TOKEN_I64);
mod_src_codegen_flo_emit_integer_arithmetic_family(out, TOKEN_U64);
}


void mod_src_codegen_flo_emit_string_runtime(FILE* out) {
fprintf(out, "#include <stdint.h>\n");
fprintf(out, "#include <limits.h>\n");
fprintf(out, "#if SIZE_MAX > UINT64_MAX\n");
fprintf(out, "#error Flower sizeof requires size_t to fit in u64\n");
fprintf(out, "#endif\n");
fprintf(out, "#if CHAR_BIT != 8 || INT_MAX != 2147483647 || INT_MIN != (-2147483647 - 1)\n");
fprintf(out, "#error Flower C backend requires 8-bit bytes and a signed 32-bit C int type\n");
fprintf(out, "#endif\n");
fprintf(out, "typedef char flower_int_storage_must_be_4_bytes[(sizeof(int) == 4) ? 1 : -1];\n");
fprintf(out, "#include <stdio.h>\n");
mod_src_codegen_flo_emit_integer_conversion_family(out, TOKEN_I8, TOKEN_U8, ((int32_t)(INT64_C(8))));
mod_src_codegen_flo_emit_integer_conversion_family(out, TOKEN_I16, TOKEN_U16, ((int32_t)(INT64_C(16))));
mod_src_codegen_flo_emit_integer_conversion_family(out, TOKEN_I32, TOKEN_U32, ((int32_t)(INT64_C(32))));
mod_src_codegen_flo_emit_integer_conversion_family(out, TOKEN_I64, TOKEN_U64, ((int32_t)(INT64_C(64))));
fprintf(out, "typedef struct { char* data; int length; } flower_string;\n");
fprintf(out, "static int flower_cstr_len(char* s) {\n");
fprintf(out, "  int i = 0;\n");
fprintf(out, "  if (s == NULL) return 0;\n");
fprintf(out, "  while (s[i] != '\\0') i++;\n");
fprintf(out, "  return i;\n");
fprintf(out, "}\n");
fprintf(out, "static flower_string flower_string_from_cstr(char* s) {\n");
fprintf(out, "  flower_string out;\n");
fprintf(out, "  out.data = s;\n");
fprintf(out, "  out.length = (int)flower_cstr_len(s);\n");
fprintf(out, "  return out;\n");
fprintf(out, "}\n");
fprintf(out, "static int flower_string_eq(flower_string a, flower_string b) {\n");
fprintf(out, "  int i = 0;\n");
fprintf(out, "  if (a.length != b.length) return 0;\n");
fprintf(out, "  while (i < a.length) {\n");
fprintf(out, "      if (a.data[i] != b.data[i]) return 0;\n");
fprintf(out, "      i++;\n");
fprintf(out, "  }\n");
fprintf(out, "  return 1;\n");
fprintf(out, "}\n");
fprintf(out, "static void flower_print_string(flower_string s) {\n");
fprintf(out, "  int i = 0;\n");
fprintf(out, "  while (i < s.length) {\n");
fprintf(out, "      putchar(s.data[i]);\n");
fprintf(out, "      i++;\n");
fprintf(out, "  }\n");
fprintf(out, "}\n");
mod_src_codegen_flo_emit_integer_arithmetic_runtime(out);
}


void mod_src_codegen_flo_emit_includes(ModuleSet* mods, FILE* out) {
int32_t need_stdlib = ((int32_t)(INT64_C(0)));
int32_t need_stdio = ((int32_t)(INT64_C(0)));
int32_t need_string_h = ((int32_t)(INT64_C(0)));
int32_t need_ctype = ((int32_t)(INT64_C(0)));
int32_t need_unistd = ((int32_t)(INT64_C(0)));
{
const int32_t __flower_range_16_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_16_to = mods->count;
const int __flower_range_16_descending = __flower_range_16_from > __flower_range_16_to;
int __flower_range_16_active = 1;
for (int32_t i = __flower_range_16_from;
  __flower_range_16_active && (__flower_range_16_descending ? i > __flower_range_16_to : i < __flower_range_16_to);
  __flower_range_16_active = (i != __flower_range_16_to),
  i = __flower_range_16_active ? (__flower_range_16_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
Module* m = (mods->modules + i);
if ((mod_src_parser_flo_token_stream_contains(m->tokens, TOKEN_NULL)  ||  mod_src_parser_flo_token_stream_contains(m->tokens, TOKEN_NEW))) {
has_stdlib = ((int32_t)(INT64_C(1)));
}
if (mod_src_parser_flo_token_stream_contains(m->tokens, TOKEN_PRINT)) {
has_stdio = ((int32_t)(INT64_C(1)));
}
AST* curr = m->ast;
while ((curr != NULL)) {
if (((curr->kind == AST_IMPORT)  &&  curr->data._import.is_system)) {
char name[64];
snprintf(name, ((uint64_t)sizeof(name)), "%.*s", curr->data._import.path_length, (m->src + curr->data._import.path_start));
if (mod_src_stdlib_cstr_flo_eq(name, "stdio")) {
need_stdio = ((int32_t)(INT64_C(1)));
}
else if (mod_src_stdlib_cstr_flo_eq(name, "stdlib")) {
need_stdlib = ((int32_t)(INT64_C(1)));
}
else if (mod_src_stdlib_cstr_flo_eq(name, "string")) {
need_string_h = ((int32_t)(INT64_C(1)));
}
else if (mod_src_stdlib_cstr_flo_eq(name, "ctype")) {
need_ctype = ((int32_t)(INT64_C(1)));
}
else if (mod_src_stdlib_cstr_flo_eq(name, "unistd")) {
need_unistd = ((int32_t)(INT64_C(1)));
}
}
curr = curr->next;
}
}
}
if (need_stdlib) {
fprintf(out, "#include <stdlib.h>\n");
}
if (need_stdio) {
fprintf(out, "#include <stdio.h>\n");
}
if (need_string_h) {
fprintf(out, "#include <string.h>\n");
}
if (need_ctype) {
fprintf(out, "#include <ctype.h>\n");
}
if (need_unistd) {
fprintf(out, "#include <unistd.h>\n");
}
}


char* mod_src_codegen_flo_token_to_string(int32_t kind) {
if ((kind == TOKEN_I32)) {
return "int";
}
else if ((kind == TOKEN_BOOL)) {
return "int";
}
else if ((kind == TOKEN_FLOAT)) {
return "float";
}
else if ((kind == TOKEN_DOUBLE)) {
return "double";
}
else if ((kind == TOKEN_CHAR)) {
return "char";
}
else if ((kind == TOKEN_STRING)) {
return "string";
}
else if ((kind == TOKEN_VOID)) {
return "void";
}
else if ((kind == TOKEN_RETURN)) {
return "return";
}
else if ((kind == TOKEN_WHILE)) {
return "while";
}
else if ((kind == TOKEN_IF)) {
return "if";
}
else if ((kind == TOKEN_ELSE)) {
return "else";
}
else if ((kind == TOKEN_END)) {
return "}";
}
else if ((kind == TOKEN_OR)) {
return " || ";
}
else if ((kind == TOKEN_AND)) {
return " && ";
}
else if ((kind == TOKEN_DOT)) {
return ".";
}
else if ((kind == TOKEN_PLUS)) {
return "+";
}
else if ((kind == TOKEN_MINUS)) {
return "-";
}
else if ((kind == TOKEN_STAR)) {
return "*";
}
else if ((kind == TOKEN_SLASH)) {
return "/";
}
else if ((kind == TOKEN_CARET)) {
return "^";
}
else if ((kind == TOKEN_AT)) {
return "@";
}
else if ((kind == TOKEN_AMPERSAND)) {
return "&";
}
else if ((kind == TOKEN_ASSIGN)) {
return "=";
}
else if ((kind == TOKEN_LT)) {
return "<";
}
else if ((kind == TOKEN_GT)) {
return ">";
}
else if ((kind == TOKEN_GEQ)) {
return ">=";
}
else if ((kind == TOKEN_LEQ)) {
return "<=";
}
else if ((kind == TOKEN_NEQ)) {
return "!=";
}
else if ((kind == TOKEN_COMP)) {
return "==";
}
else if ((kind == TOKEN_LPAREN)) {
return "(";
}
else if ((kind == TOKEN_RPAREN)) {
return ")";
}
else if ((kind == TOKEN_LBRACE)) {
return "{";
}
else if ((kind == TOKEN_RBRACE)) {
return "}";
}
else if ((kind == TOKEN_COLON)) {
return ":";
}
else if ((kind == TOKEN_COMMA)) {
return ",";
}
else if ((kind == TOKEN_SEMI)) {
return "";
}
else if ((kind == TOKEN_NEWLINE)) {
return "\n";
}
else {
return "ERROR";
}
}


void mod_src_codegen_flo_copy_typeInfo(TypeInfo* dst, TypeInfo* src_type) {
mod_src_ast_flo_type_info_copy(dst, src_type);
}


void mod_src_codegen_flo_copy_type_to_atom(TypeAtom* dst, TypeInfo* src_type) {
mod_src_ast_flo_type_atom_from_info(dst, src_type);
}


void mod_src_codegen_flo_copy_atom_to_type(TypeInfo* dst, TypeAtom* src_type) {
mod_src_ast_flo_type_info_from_atom(dst, src_type);
}


int mod_src_codegen_flo_find_type_alias(char* src, int32_t start, int32_t length, TypeInfo* out) {
{
const int32_t __flower_range_17_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_17_to = active_modules->count;
const int __flower_range_17_descending = __flower_range_17_from > __flower_range_17_to;
int __flower_range_17_active = 1;
for (int32_t i = __flower_range_17_from;
  __flower_range_17_active && (__flower_range_17_descending ? i > __flower_range_17_to : i < __flower_range_17_to);
  __flower_range_17_active = (i != __flower_range_17_to),
  i = __flower_range_17_active ? (__flower_range_17_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
Module* m = (active_modules->modules + i);
if ((m->src != src)) {
continue;
}
AST* curr = m->ast;
while ((curr != NULL)) {
AST* decl = curr;
if (((curr->kind == AST_PROP)  &&  (curr->data._prop.decl != NULL))) {
decl = curr->data._prop.decl;
}
if ((decl->kind == AST_TYPE_ALIAS)) {
if (((decl->data._type_alias.name_length == length)  &&  mod_src_stdlib_cstr_flo_eq_n((src + decl->data._type_alias.name_start), (src + start), length))) {
mod_src_codegen_flo_copy_typeInfo(out, &(decl->data._type_alias.target));
return 1;
}
}
curr = curr->next;
}
}
}
return 0;
}


void mod_src_codegen_flo_set_codegen_null_type(TypeInfo* out) {
out->base = TOKEN_VOID;
out->pointer_depth = ((int32_t)(INT64_C(1)));
out->array_size = ((int32_t)(INT64_C(0)));
out->arr_size_expr = NULL;
out->is_nullable = 0;
out->name_start = ((int32_t)(INT64_C(0)));
out->name_length = ((int32_t)(INT64_C(0)));
out->name_src = NULL;
out->is_union = 0;
out->union_count = ((int32_t)(INT64_C(0)));
}


void mod_src_codegen_flo_clear_codegen_union_type(TypeInfo* out) {
out->base = TOKEN_VOID;
out->pointer_depth = ((int32_t)(INT64_C(0)));
out->array_size = ((int32_t)(INT64_C(0)));
out->arr_size_expr = NULL;
out->is_nullable = 0;
out->name_start = ((int32_t)(INT64_C(0)));
out->name_length = ((int32_t)(INT64_C(0)));
out->name_src = NULL;
out->is_union = 1;
out->union_count = ((int32_t)(INT64_C(0)));
}


int mod_src_codegen_flo_codegen_type_atom_is_null(TypeAtom* atom) {
return (((!(atom->is_nullable)  &&  (atom->base == TOKEN_VOID))  &&  (atom->pointer_depth == ((int32_t)(INT64_C(1)))))  &&  (atom->array_size == ((int32_t)(INT64_C(0)))));
}


int32_t mod_src_codegen_flo_codegen_union_has_null_member(TypeInfo* typeInfo) {
if (!(typeInfo->is_union)) {
return ((int32_t)(INT64_C(0)));
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < typeInfo->union_count)) {
if (mod_src_codegen_flo_codegen_type_atom_is_null((typeInfo->union_members + i))) {
return flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return ((int32_t)(INT64_C(0)));
}


int mod_src_codegen_flo_lower_nullable_codegen_type(TypeInfo* typeInfo) {
if (!(typeInfo->is_nullable)) {
return 1;
}
if ((!(typeInfo->is_union)  &&  ((typeInfo->array_size != ((int32_t)(INT64_C(0))))  ||  (typeInfo->arr_size_expr != NULL)))) {
return 0;
}
typeInfo->is_nullable = 0;
if (typeInfo->is_union) {
if ((mod_src_codegen_flo_codegen_union_has_null_member(typeInfo) != ((int32_t)(INT64_C(0))))) {
return 1;
}
if ((typeInfo->union_count >= ((int32_t)(INT64_C(8))))) {
return 0;
}
TypeInfo* null_type = malloc(sizeof(TypeInfo));
mod_src_codegen_flo_set_codegen_null_type(null_type);
mod_src_codegen_flo_copy_type_to_atom((typeInfo->union_members + typeInfo->union_count), null_type);
typeInfo->union_count = flower_add_i32(typeInfo->union_count, ((int32_t)(INT64_C(1))));
free(null_type);
return 1;
}
TypeInfo* original = malloc(sizeof(TypeInfo));
mod_src_codegen_flo_copy_typeInfo(original, typeInfo);
mod_src_codegen_flo_clear_codegen_union_type(typeInfo);
mod_src_codegen_flo_copy_type_to_atom((typeInfo->union_members + ((int32_t)(INT64_C(0)))), original);
typeInfo->union_count = ((int32_t)(INT64_C(1)));
TypeInfo* null_type = malloc(sizeof(TypeInfo));
mod_src_codegen_flo_set_codegen_null_type(null_type);
mod_src_codegen_flo_copy_type_to_atom((typeInfo->union_members + ((int32_t)(INT64_C(1)))), null_type);
typeInfo->union_count = ((int32_t)(INT64_C(2)));
free(original);
free(null_type);
return 1;
}


int mod_src_codegen_flo_canonicalize_codegen_type(TypeInfo* typeInfo, int32_t depth) {
if (typeInfo->is_union) {
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < typeInfo->union_count)) {
TypeInfo* member = malloc(sizeof(TypeInfo));
mod_src_codegen_flo_copy_atom_to_type(member, (typeInfo->union_members + i));
if (!(mod_src_codegen_flo_canonicalize_codegen_type(member, flower_add_i32(depth, ((int32_t)(INT64_C(1))))))) {
free(member);
return 0;
}
if (member->is_union) {
free(member);
return 0;
}
mod_src_codegen_flo_copy_type_to_atom((typeInfo->union_members + i), member);
free(member);
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return mod_src_codegen_flo_lower_nullable_codegen_type(typeInfo);
}
if ((typeInfo->base != TOKEN_IDENTIFIER)) {
return mod_src_codegen_flo_lower_nullable_codegen_type(typeInfo);
}
if ((depth >= ((int32_t)(INT64_C(32))))) {
return 0;
}
TypeInfo* target = malloc(sizeof(TypeInfo));
if (!(mod_src_codegen_flo_find_type_alias(typeInfo->name_src, typeInfo->name_start, typeInfo->name_length, target))) {
free(target);
return mod_src_codegen_flo_lower_nullable_codegen_type(typeInfo);
}
int32_t outer_pointer_depth = typeInfo->pointer_depth;
int32_t outer_array_size = typeInfo->array_size;
AST* outer_array_expr = typeInfo->arr_size_expr;
int outer_nullable = typeInfo->is_nullable;
if (!(mod_src_codegen_flo_canonicalize_codegen_type(target, flower_add_i32(depth, ((int32_t)(INT64_C(1))))))) {
free(target);
return 0;
}
if (((target->array_size != ((int32_t)(INT64_C(0))))  ||  (target->arr_size_expr != NULL))) {
free(target);
return 0;
}
mod_src_codegen_flo_copy_typeInfo(typeInfo, target);
if (outer_nullable) {
typeInfo->is_nullable = 1;
}
typeInfo->pointer_depth = flower_add_i32(typeInfo->pointer_depth, outer_pointer_depth);
if (((outer_array_size != ((int32_t)(INT64_C(0))))  ||  (outer_array_expr != NULL))) {
typeInfo->array_size = outer_array_size;
typeInfo->arr_size_expr = outer_array_expr;
}
free(target);
return mod_src_codegen_flo_lower_nullable_codegen_type(typeInfo);
}
int32_t mod_src_codegen_flo_ensure_semantic_union_shape(TypeInfo* typeInfo);


char* mod_src_codegen_flo_integer_c_type_name(int32_t base) {
if ((base == TOKEN_I8)) {
return "int8_t";
}
else if ((base == TOKEN_U8)) {
return "uint8_t";
}
else if ((base == TOKEN_I16)) {
return "int16_t";
}
else if ((base == TOKEN_U16)) {
return "uint16_t";
}
else if ((base == TOKEN_I32)) {
return "int32_t";
}
else if ((base == TOKEN_U32)) {
return "uint32_t";
}
else if ((base == TOKEN_I64)) {
return "int64_t";
}
else if ((base == TOKEN_U64)) {
return "uint64_t";
}
else {
return "ERROR";
}
}


void mod_src_codegen_flo_typeinfo_to_string(TypeInfo* typeInfo, FILE* out, char* src) {
TypeInfo* resolved = malloc(sizeof(TypeInfo));
mod_src_codegen_flo_copy_typeInfo(resolved, typeInfo);
mod_src_codegen_flo_canonicalize_codegen_type(resolved, ((int32_t)(INT64_C(0))));
if (resolved->is_union) {
int32_t union_id = mod_src_codegen_flo_ensure_semantic_union_shape(resolved);
fprintf(out, "flower_sem_union_%d", union_id);
free(resolved);
return;}
if ((resolved->base == TOKEN_IDENTIFIER)) {
char* name_src = resolved->name_src;
if ((name_src == NULL)) {
name_src = src;
}
fprintf(out, "%.*s", resolved->name_length, (name_src + resolved->name_start));
}
else if ((resolved->base == TOKEN_STRING)) {
fprintf(out, "flower_string");
}
else if ((mod_src_ast_flo_integer_type_width(resolved->base) != ((int32_t)(INT64_C(0))))) {
fprintf(out, "%s", mod_src_codegen_flo_integer_c_type_name(resolved->base));
}
else {
fprintf(out, "%s", mod_src_codegen_flo_token_to_string(resolved->base));
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < resolved->pointer_depth)) {
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
fprintf(out, "*");
}
free(resolved);
}
void mod_src_codegen_flo_gen_expr(AST* ast, FILE* out, char* src);
void mod_src_codegen_flo_gen_statement(AST* ast, FILE* out, char* src);


void mod_src_codegen_flo_gen_if(AST* ast, FILE* out, char* src, int32_t is_else_if) {
if (is_else_if) {
if ((ast->data._if_condition.condition == NULL)) {
fprintf(out, "else {\n");
}
else {
fprintf(out, "else if (");
mod_src_codegen_flo_gen_expr(ast->data._if_condition.condition, out, src);
fprintf(out, ") {\n");
}
}
else {
fprintf(out, "if (");
mod_src_codegen_flo_gen_expr(ast->data._if_condition.condition, out, src);
fprintf(out, ") {\n");
}
AST* statement = ast->data._if_condition.body;
while ((statement != NULL)) {
mod_src_codegen_flo_gen_statement(statement, out, src);
statement = statement->next;
}
fprintf(out, "}\n");
if ((ast->data._if_condition.else_branch != NULL)) {
mod_src_codegen_flo_gen_if(ast->data._if_condition.else_branch, out, src, ((int32_t)(INT64_C(1))));
}
}


void mod_src_codegen_flo_gen_while(AST* ast, FILE* out, char* src) {
fprintf(out, "while (");
mod_src_codegen_flo_gen_expr(ast->data._while_loop.condition, out, src);
fprintf(out, ") {\n");
AST* statement = ast->data._while_loop.body;
while ((statement != NULL)) {
mod_src_codegen_flo_gen_statement(statement, out, src);
statement = statement->next;
}
fprintf(out, "}\n");
}


int mod_src_codegen_flo_range_prefix_in_source(char* prefix) {
int32_t prefix_length = mod_src_stdlib_cstr_flo_len(prefix);
int32_t module_index = ((int32_t)(INT64_C(0)));
while ((module_index < active_modules->count)) {
char* module_src = active_modules->modules[module_index].src;
int32_t source_length = mod_src_stdlib_cstr_flo_len(module_src);
int32_t position = ((int32_t)(INT64_C(0)));
while ((position <= flower_sub_i32(source_length, prefix_length))) {
if (mod_src_stdlib_cstr_flo_eq_n((module_src + position), prefix, prefix_length)) {
return 1;
}
position = flower_add_i32(position, ((int32_t)(INT64_C(1))));
}
module_index = flower_add_i32(module_index, ((int32_t)(INT64_C(1))));
}
return 0;
}


void mod_src_codegen_flo_gen_for(AST* ast, FILE* out, char* src) {
char prefix[64];
while (1) {
snprintf(prefix, ((uint64_t)sizeof(prefix)), "__flower_range_%d_", next_range_id);
next_range_id = flower_add_i32(next_range_id, ((int32_t)(INT64_C(1))));
if (!(mod_src_codegen_flo_range_prefix_in_source(prefix))) {
break;
}
}
char* c_type = mod_src_codegen_flo_integer_c_type_name(ast->data._for_loop.integer_base);
char* integer_name = mod_src_ast_flo_integer_type_name(ast->data._for_loop.integer_base);
char* name = (src + ast->data._for_loop.var_start);
int32_t name_length = ast->data._for_loop.var_length;
char* desc_op = ">";
char* asc_op = "<";
if (ast->data._for_loop.inclusive) {
desc_op = ">=";
asc_op = "<=";
}
fprintf(out, "{\n");
fprintf(out, "const %s %sfrom = ", c_type, prefix);
mod_src_codegen_flo_gen_expr(ast->data._for_loop.from, out, src);
fprintf(out, ";\n");
fprintf(out, "const %s %sto = ", c_type, prefix);
mod_src_codegen_flo_gen_expr(ast->data._for_loop.to, out, src);
fprintf(out, ";\n");
fprintf(out, "const int %sdescending = %sfrom > %sto;\n", prefix, prefix, prefix);
fprintf(out, "int %sactive = 1;\n", prefix);
fprintf(out, "for (%s %.*s = %sfrom;\n", c_type, name_length, name, prefix);
fprintf(out, "  %sactive && (%sdescending ? %.*s %s %sto : %.*s %s %sto);\n", prefix, prefix, name_length, name, desc_op, prefix, name_length, name, asc_op, prefix);
fprintf(out, "  %sactive = (%.*s != %sto),\n", prefix, name_length, name, prefix);
fprintf(out, "  %.*s = %sactive ? (%sdescending ? flower_sub_%s(%.*s, 1) : flower_add_%s(%.*s, 1)) : %.*s) {\n", name_length, name, prefix, prefix, integer_name, name_length, name, integer_name, name_length, name, name_length, name);
AST* statement = ast->data._for_loop.body;
while ((statement != NULL)) {
mod_src_codegen_flo_gen_statement(statement, out, src);
statement = statement->next;
}
fprintf(out, "}\n}\n");
}
void mod_src_codegen_flo_gen_packed_union_value(TypeInfo* union_type, int32_t member_index, AST* value, FILE* out, char* src);


void mod_src_codegen_flo_gen_return(AST* ast, FILE* out, char* src) {
if ((ast->data._flow_ctrl.value == NULL)) {
fprintf(out, "return;");
}
else {
fprintf(out, "return ");
if ((ast->data._flow_ctrl.union_member_index != ((int32_t)(INT64_C(0))))) {
mod_src_codegen_flo_gen_packed_union_value(&(ast->data._flow_ctrl.resolved_type), ast->data._flow_ctrl.union_member_index, ast->data._flow_ctrl.value, out, src);
}
else {
mod_src_codegen_flo_gen_expr(ast->data._flow_ctrl.value, out, src);
}
fprintf(out, ";\n");
}
}


void mod_src_codegen_flo_gen_continue(AST* ast, FILE* out, char* src) {
fprintf(out, "continue;\n");
}


void mod_src_codegen_flo_gen_break(AST* ast, FILE* out, char* src) {
fprintf(out, "break;\n");
}


typedef struct defined_struct {
char* name;
int32_t length;
} defined_struct;
defined_struct defined_structs[256];
int32_t defined_count = ((int32_t)(INT64_C(0)));


void mod_src_codegen_flo_gen_struct(AST* ast, FILE* out, char* src) {
{
const int32_t __flower_range_18_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_18_to = defined_count;
const int __flower_range_18_descending = __flower_range_18_from > __flower_range_18_to;
int __flower_range_18_active = 1;
for (int32_t i = __flower_range_18_from;
  __flower_range_18_active && (__flower_range_18_descending ? i > __flower_range_18_to : i < __flower_range_18_to);
  __flower_range_18_active = (i != __flower_range_18_to),
  i = __flower_range_18_active ? (__flower_range_18_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
if (((defined_structs[i].length == ast->data._struct_def.name_length)  &&  mod_src_stdlib_cstr_flo_eq_n(defined_structs[i].name, (src + ast->data._struct_def.name_start), ast->data._struct_def.name_length))) {
return;}
}
}
fprintf(out, "\n\ntypedef struct %.*s {\n", ast->data._struct_def.name_length, (src + ast->data._struct_def.name_start));
AST* field = ast->data._struct_def.fields;
while ((field != NULL)) {
mod_src_codegen_flo_typeinfo_to_string(&(field->data._struct_field.typeInfo), out, src);
fprintf(out, " %.*s", field->data._struct_field.name_length, (src + field->data._struct_field.name_start));
if ((field->data._struct_field.typeInfo.array_size == ((int32_t)(-INT64_C(1))))) {
fprintf(out, "[]");
}
else if ((field->data._struct_field.typeInfo.array_size > ((int32_t)(INT64_C(0))))) {
fprintf(out, "[%d]", field->data._struct_field.typeInfo.array_size);
}
else if ((field->data._struct_field.typeInfo.arr_size_expr != NULL)) {
fprintf(out, "[");
mod_src_codegen_flo_gen_expr(field->data._struct_field.typeInfo.arr_size_expr, out, src);
fprintf(out, "]");
}
fprintf(out, ";\n");
field = field->next;
}
fprintf(out, "} %.*s;\n", ast->data._struct_def.name_length, (src + ast->data._struct_def.name_start));
defined_structs[defined_count].name = mod_src_stdlib_cstr_flo_dup_n((src + ast->data._struct_def.name_start), ast->data._struct_def.name_length);
defined_structs[defined_count].length = ast->data._struct_def.name_length;
defined_count = flower_add_i32(defined_count, ((int32_t)(INT64_C(1))));
}


typedef struct semantic_union_def {
TypeInfo shape;
} semantic_union_def;
semantic_union_def semantic_unions[256];
int32_t semantic_union_count = ((int32_t)(INT64_C(0)));


int mod_src_codegen_flo_semantic_union_atom_equals(TypeAtom* a, TypeAtom* b) {
if ((a->base != b->base)) {
return 0;
}
if ((a->pointer_depth != b->pointer_depth)) {
return 0;
}
if ((a->array_size != b->array_size)) {
return 0;
}
if ((a->is_nullable != b->is_nullable)) {
return 0;
}
if ((a->base == TOKEN_IDENTIFIER)) {
if ((a->name_length != b->name_length)) {
return 0;
}
return mod_src_stdlib_cstr_flo_eq_n((a->name_src + a->name_start), (b->name_src + b->name_start), a->name_length);
}
return 1;
}


int mod_src_codegen_flo_semantic_union_shape_equal(TypeInfo* a, TypeInfo* b) {
if ((!(a->is_union)  ||  !(b->is_union))) {
return 0;
}
if ((a->union_count != b->union_count)) {
return 0;
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < a->union_count)) {
if (!(mod_src_codegen_flo_semantic_union_atom_equals((a->union_members + i), (b->union_members + i)))) {
return 0;
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
return 1;
}


int32_t mod_src_codegen_flo_ensure_semantic_union_shape(TypeInfo* typeInfo) {
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < semantic_union_count)) {
if (mod_src_codegen_flo_semantic_union_shape_equal(&(semantic_unions[i].shape), typeInfo)) {
return i;
}
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
mod_src_codegen_flo_copy_typeInfo(&(semantic_unions[semantic_union_count].shape), typeInfo);
semantic_union_count = flower_add_i32(semantic_union_count, ((int32_t)(INT64_C(1))));
return flower_sub_i32(semantic_union_count, ((int32_t)(INT64_C(1))));
}


void mod_src_codegen_flo_collect_semantic_union_type(TypeInfo* typeInfo) {
TypeInfo* resolved = malloc(sizeof(TypeInfo));
mod_src_codegen_flo_copy_typeInfo(resolved, typeInfo);
if ((mod_src_codegen_flo_canonicalize_codegen_type(resolved, ((int32_t)(INT64_C(0))))  &&  resolved->is_union)) {
mod_src_codegen_flo_ensure_semantic_union_shape(resolved);
}
free(resolved);
}


void mod_src_codegen_flo_collect_semantic_union_types_in_list(AST* list) {
AST* curr = list;
while ((curr != NULL)) {
if ((curr->kind == AST_VAR_DECL)) {
mod_src_codegen_flo_collect_semantic_union_type(&(curr->data._var_decl.typeInfo));
}
else if ((curr->kind == AST_STRUCT_DEF)) {
AST* field = curr->data._struct_def.fields;
while ((field != NULL)) {
mod_src_codegen_flo_collect_semantic_union_type(&(field->data._struct_field.typeInfo));
field = field->next;
}
}
else if ((curr->kind == AST_FUNC_DEF)) {
AST* param = curr->data._func_def.params;
while ((param != NULL)) {
mod_src_codegen_flo_collect_semantic_union_type(&(param->data._func_params.typeInfo));
param = param->next;
}
mod_src_codegen_flo_collect_semantic_union_type(&(curr->data._func_def.return_type));
mod_src_codegen_flo_collect_semantic_union_types_in_list(curr->data._func_def.body);
}
else if ((curr->kind == AST_FORWARD)) {
if (curr->data._forward.is_func) {
AST* param = curr->data._forward.params;
while ((param != NULL)) {
mod_src_codegen_flo_collect_semantic_union_type(&(param->data._func_params.typeInfo));
param = param->next;
}
mod_src_codegen_flo_collect_semantic_union_type(&(curr->data._forward.return_type));
}
}
else if ((curr->kind == AST_IF)) {
mod_src_codegen_flo_collect_semantic_union_types_in_list(curr->data._if_condition.body);
mod_src_codegen_flo_collect_semantic_union_types_in_list(curr->data._if_condition.else_branch);
}
else if ((curr->kind == AST_WHILE)) {
mod_src_codegen_flo_collect_semantic_union_types_in_list(curr->data._while_loop.body);
}
else if ((curr->kind == AST_FOR)) {
mod_src_codegen_flo_collect_semantic_union_types_in_list(curr->data._for_loop.body);
}
else if (((curr->kind == AST_PROP)  &&  (curr->data._prop.decl != NULL))) {
AST* decl = curr->data._prop.decl;
if ((decl->kind == AST_VAR_DECL)) {
mod_src_codegen_flo_collect_semantic_union_type(&(decl->data._var_decl.typeInfo));
}
else if ((curr->kind == AST_STRUCT_DEF)) {
AST* field = decl->data._struct_def.fields;
while ((field != NULL)) {
mod_src_codegen_flo_collect_semantic_union_type(&(field->data._struct_field.typeInfo));
field = field->next;
}
}
else if ((decl->kind == AST_FUNC_DEF)) {
AST* param = decl->data._func_def.params;
while ((param != NULL)) {
mod_src_codegen_flo_collect_semantic_union_type(&(param->data._func_params.typeInfo));
param = param->next;
}
mod_src_codegen_flo_collect_semantic_union_type(&(decl->data._func_def.return_type));
mod_src_codegen_flo_collect_semantic_union_types_in_list(decl->data._func_def.body);
}
}
curr = curr->next;
}
}


void mod_src_codegen_flo_collect_semantic_union_types(ModuleSet* mods) {
AST* size_expr = resolved_sizeof_expressions;
while ((size_expr != NULL)) {
mod_src_codegen_flo_collect_semantic_union_type(&(size_expr->data._size_of.resolved_type));
size_expr = size_expr->data._size_of.next_sizeof;
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < mods->count)) {
mod_src_codegen_flo_collect_semantic_union_types_in_list(mods->modules[i].ast);
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
}


void mod_src_codegen_flo_gen_packed_union_value(TypeInfo* union_type, int32_t member_index, AST* value, FILE* out, char* src) {
TypeInfo* resolved = malloc(sizeof(TypeInfo));
mod_src_codegen_flo_copy_typeInfo(resolved, union_type);
mod_src_codegen_flo_canonicalize_codegen_type(resolved, ((int32_t)(INT64_C(0))));
int32_t union_id = mod_src_codegen_flo_ensure_semantic_union_shape(resolved);
TypeInfo* member_type = malloc(sizeof(TypeInfo));
mod_src_codegen_flo_copy_atom_to_type(member_type, (resolved->union_members + flower_sub_i32(member_index, ((int32_t)(INT64_C(1))))));
if (((value != NULL)  &&  (value->kind == AST_STRING_LIT))) {
if ((((member_type->base == TOKEN_STRING)  &&  (member_type->pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (member_type->array_size == ((int32_t)(INT64_C(0)))))) {
value->data._string.lower_kind = STRING_LOWER_STRING;
}
else if ((((member_type->base == TOKEN_CHAR)  &&  (member_type->pointer_depth == ((int32_t)(INT64_C(1)))))  &&  (member_type->array_size == ((int32_t)(INT64_C(0)))))) {
value->data._string.lower_kind = STRING_LOWER_CSTR;
}
}
fprintf(out, "((flower_sem_union_%d){ .tag = %d, .data = { .m%d = ", union_id, member_index, flower_sub_i32(member_index, ((int32_t)(INT64_C(1)))));
mod_src_codegen_flo_gen_expr(value, out, src);
fprintf(out, " } })");
free(resolved);
free(member_type);
}


void mod_src_codegen_flo_gen_union_aware_call_arg(AST* arg, TypeInfo* union_type, int32_t member_index, FILE* out, char* src) {
if ((member_index != ((int32_t)(INT64_C(0))))) {
mod_src_codegen_flo_gen_packed_union_value(union_type, member_index, arg, out, src);
}
else {
mod_src_codegen_flo_gen_expr(arg, out, src);
}
}


void mod_src_codegen_flo_emit_semantic_union_defs(FILE* out) {
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < semantic_union_count)) {
fprintf(out, "\n\ntypedef struct flower_sem_union_%d {\n", i);
fprintf(out, "  int tag;\n");
fprintf(out, "  union {\n");
int32_t j = ((int32_t)(INT64_C(0)));
while ((j < semantic_unions[i].shape.union_count)) {
TypeInfo* member = malloc(sizeof(TypeInfo));
mod_src_codegen_flo_copy_atom_to_type(member, (semantic_unions[i].shape.union_members + j));
fprintf(out, "      ");
mod_src_codegen_flo_typeinfo_to_string(member, out, member->name_src);
fprintf(out, " m%d;\n", j);
free(member);
j = flower_add_i32(j, ((int32_t)(INT64_C(1))));
}
fprintf(out, "  } data;\n");
fprintf(out, "} flower_sem_union_%d;\n", i);
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
}


typedef struct defined_union {
char* name;
int32_t length;
} defined_union;
defined_union defined_unions[256];
int32_t defined_union_count = ((int32_t)(INT64_C(0)));


void mod_src_codegen_flo_gen_union(AST* ast, FILE* out, char* src) {
{
const int32_t __flower_range_19_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_19_to = defined_union_count;
const int __flower_range_19_descending = __flower_range_19_from > __flower_range_19_to;
int __flower_range_19_active = 1;
for (int32_t i = __flower_range_19_from;
  __flower_range_19_active && (__flower_range_19_descending ? i > __flower_range_19_to : i < __flower_range_19_to);
  __flower_range_19_active = (i != __flower_range_19_to),
  i = __flower_range_19_active ? (__flower_range_19_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
if (((defined_unions[i].length == ast->data._union_def.name_length)  &&  mod_src_stdlib_cstr_flo_eq_n(defined_unions[i].name, (src + ast->data._union_def.name_start), ast->data._union_def.name_length))) {
return;}
}
}
fprintf(out, "\n\ntypedef union %.*s {\n", ast->data._union_def.name_length, (src + ast->data._union_def.name_start));
AST* field = ast->data._union_def.fields;
while ((field != NULL)) {
mod_src_codegen_flo_typeinfo_to_string(&(field->data._struct_field.typeInfo), out, src);
fprintf(out, " %.*s", field->data._struct_field.name_length, (src + field->data._union_def.name_start));
if ((field->data._struct_field.typeInfo.array_size == ((int32_t)(-INT64_C(1))))) {
fprintf(out, "[]");
}
else if ((field->data._struct_field.typeInfo.array_size > ((int32_t)(INT64_C(0))))) {
fprintf(out, "[%d]", field->data._struct_field.typeInfo.array_size);
}
else if ((field->data._struct_field.typeInfo.arr_size_expr != NULL)) {
fprintf(out, "[");
mod_src_codegen_flo_gen_expr(field->data._struct_field.typeInfo.arr_size_expr, out, src);
fprintf(out, "]");
}
fprintf(out, ";\n");
field = field->next;
}
fprintf(out, "} %.*s;\n", ast->data._union_def.name_length, (src + ast->data._union_def.name_start));
defined_unions[defined_union_count].name = mod_src_stdlib_cstr_flo_dup_n((src + ast->data._union_def.name_start), ast->data._union_def.name_length);
defined_unions[defined_union_count].length = ast->data._union_def.name_length;
defined_union_count = flower_add_i32(defined_union_count, ((int32_t)(INT64_C(1))));
}


typedef struct EmittedImport {
char* path;
char* alias;
} EmittedImport;
EmittedImport emitted_imports[256];
int32_t emitted_count = ((int32_t)(INT64_C(0)));
void mod_src_codegen_flo_emit_lowered_func_name(Module* mod, FILE* out, char* src, int32_t start, int32_t length);
Module* mod_src_codegen_flo_resolve_called_function_module(char* src, int32_t start, int32_t length);


void mod_src_codegen_flo_gen_param(AST* param, FILE* out, char* src) {
mod_src_codegen_flo_typeinfo_to_string(&(param->data._func_params.typeInfo), out, src);
fprintf(out, " %.*s", param->data._func_params.name_length, (src + param->data._func_params.name_start));
if ((param->data._func_params.typeInfo.array_size == ((int32_t)(-INT64_C(1))))) {
fprintf(out, "[]");
}
else if ((param->data._func_params.typeInfo.array_size != ((int32_t)(INT64_C(0))))) {
fprintf(out, "[%d]", param->data._func_params.typeInfo.array_size);
}
else if ((param->data._func_params.typeInfo.arr_size_expr != NULL)) {
fprintf(out, "[");
mod_src_codegen_flo_gen_expr(param->data._func_params.typeInfo.arr_size_expr, out, src);
fprintf(out, "]");
}
}


void mod_src_codegen_flo_gen_func_def(AST* ast, FILE* out, char* src) {
fprintf(out, "\n\n");
mod_src_codegen_flo_typeinfo_to_string(&(ast->data._func_def.return_type), out, src);
fprintf(out, " ");
mod_src_codegen_flo_emit_lowered_func_name(current_codegen_module, out, src, ast->data._func_def.name_start, ast->data._func_def.name_length);
fprintf(out, "(");
AST* param = ast->data._func_def.params;
while ((param != NULL)) {
mod_src_codegen_flo_gen_param(param, out, src);
if ((param->next != NULL)) {
fprintf(out, ", ");
}
param = param->next;
}
fprintf(out, ") {\n");
AST* statement = ast->data._func_def.body;
while ((statement != NULL)) {
mod_src_codegen_flo_gen_statement(statement, out, src);
statement = statement->next;
}
fprintf(out, "}\n");
}


void mod_src_codegen_flo_emit_lowered_func_name(Module* mod, FILE* out, char* src, int32_t start, int32_t length) {
if ((mod != NULL)) {
Module* root = (active_modules->modules + ((int32_t)(INT64_C(0))));
if (((mod_src_stdlib_cstr_flo_eq(mod->path, root->path)  &&  (length == ((int32_t)(INT64_C(4)))))  &&  mod_src_stdlib_cstr_flo_eq_n((src + start), "main", ((int32_t)(INT64_C(4)))))) {
fprintf(out, "main");
return;}
fprintf(out, "%s_%.*s", mod->symbol_prefix, length, (src + start));
return;}
fprintf(out, "%.*s", length, (src + start));
}


Module* mod_src_codegen_flo_resolve_called_function_module(char* src, int32_t start, int32_t length) {
if (((current_codegen_module != NULL)  &&  mod_src_module_flo_module_defines_func(current_codegen_module, src, start, length))) {
return current_codegen_module;
}
return mod_src_module_flo_find_function_module(active_modules, src, start, length);
}


void mod_src_codegen_flo_gen_func_def_aliased(AST* ast, FILE* out, char* src, char* alias, int32_t alias_len) {
mod_src_codegen_flo_gen_func_def(ast, out, src);
}


void mod_src_codegen_flo_gen_func_call(AST* ast, FILE* out, char* src) {
Module* target_mod = mod_src_codegen_flo_resolve_called_function_module(src, ast->data._func_call.name_start, ast->data._func_call.name_length);
if ((target_mod != NULL)) {
mod_src_codegen_flo_emit_lowered_func_name(target_mod, out, src, ast->data._func_call.name_start, ast->data._func_call.name_length);
}
else {
fprintf(out, "%.*s", ast->data._func_call.name_length, (src + ast->data._func_call.name_start));
}
fprintf(out, "(");
AST* arg = ast->data._func_call.args;
int32_t arg_index = ((int32_t)(INT64_C(0)));
while ((arg != NULL)) {
mod_src_codegen_flo_gen_union_aware_call_arg(arg, (ast->data._func_call.arg_union_types + arg_index), ast->data._func_call.arg_union_members[arg_index], out, src);
if ((arg->next != NULL)) {
fprintf(out, ", ");
}
arg = arg->next;
arg_index = flower_add_i32(arg_index, ((int32_t)(INT64_C(1))));
}
fprintf(out, ")");
}


void mod_src_codegen_flo_emit_semantic_variable_declaration(AST* ast, FILE* out, char* src) {
int32_t type_id = ast->data._var_decl.semantic_type_id;
uint64_t array_length = ((uint64_t)(UINT64_C(0)));
int has_array = 0;
if ((mod_src_type_store_flo_kind_of(type_id) == SEMANTIC_ARRAY)) {
has_array = 1;
array_length = mod_src_type_store_flo_length_of(type_id);
type_id = mod_src_type_store_flo_element_of(type_id);
if ((array_length > ((uint64_t)(UINT64_C(2147483647))))) {
printf("Internal codegen error: array exceeds current declaration limit\n");
exit(((int32_t)(INT64_C(1))));
return;}
}
int32_t pointer_count = ((int32_t)(INT64_C(0)));
while ((mod_src_type_store_flo_kind_of(type_id) == SEMANTIC_POINTER)) {
pointer_count = flower_add_i32(pointer_count, ((int32_t)(INT64_C(1))));
type_id = mod_src_type_store_flo_element_of(type_id);
}
if ((mod_src_type_store_flo_kind_of(type_id) != SEMANTIC_PRIMITIVE)) {
printf("Internal codegen error: unsupported migrated variable type");
exit(((int32_t)(INT64_C(1))));
return;}
int32_t base = mod_src_type_store_flo_primitive_of(type_id);
if ((base == TOKEN_STRING)) {
fprintf(out, "flower_string");
}
else if ((mod_src_ast_flo_integer_type_width(base) != ((int32_t)(INT64_C(0))))) {
fprintf(out, "%s", mod_src_codegen_flo_integer_c_type_name(base));
}
else {
fprintf(out, "%s", mod_src_codegen_flo_token_to_string(base));
}
int32_t i = ((int32_t)(INT64_C(0)));
while ((i < pointer_count)) {
fprintf(out, "*");
i = flower_add_i32(i, ((int32_t)(INT64_C(1))));
}
fprintf(out, " %.*s", ast->data._var_decl.name_length, (src + ast->data._var_decl.name_start));
if (has_array) {
fprintf(out, "[%d]", flower_integer_i32((uint64_t)(array_length)));
}
}


void mod_src_codegen_flo_gen_var_decl(AST* ast, FILE* out, char* src) {
if ((ast->data._var_decl.semantic_type_id != ((int32_t)(INT64_C(0))))) {
mod_src_codegen_flo_emit_semantic_variable_declaration(ast, out, src);
}
else {
mod_src_codegen_flo_typeinfo_to_string(&(ast->data._var_decl.typeInfo), out, src);
fprintf(out, " %.*s", ast->data._var_decl.name_length, (src + ast->data._var_decl.name_start));
if ((ast->data._var_decl.typeInfo.array_size == ((int32_t)(-INT64_C(1))))) {
fprintf(out, "[]");
}
else if ((ast->data._var_decl.typeInfo.array_size != ((int32_t)(INT64_C(0))))) {
fprintf(out, "[%d]", ast->data._var_decl.typeInfo.array_size);
}
else if ((ast->data._var_decl.typeInfo.arr_size_expr != NULL)) {
fprintf(out, "[");
mod_src_codegen_flo_gen_expr(ast->data._var_decl.typeInfo.arr_size_expr, out, src);
fprintf(out, "]");
}
}
if ((ast->data._var_decl.value != NULL)) {
fprintf(out, " = ");
if ((ast->data._var_decl.union_member_index != ((int32_t)(INT64_C(0))))) {
mod_src_codegen_flo_gen_packed_union_value(&(ast->data._var_decl.typeInfo), ast->data._var_decl.union_member_index, ast->data._var_decl.value, out, src);
}
else {
mod_src_codegen_flo_gen_expr(ast->data._var_decl.value, out, src);
}
}
fprintf(out, ";\n");
}


void mod_src_codegen_flo_gen_var_ass(AST* ast, FILE* out, char* src) {
fprintf(out, "%.*s = ", ast->data._var_ass.name_length, (src + ast->data._var_ass.name_start));
if ((ast->data._var_ass.union_member_index != ((int32_t)(INT64_C(0))))) {
mod_src_codegen_flo_gen_packed_union_value(&(ast->data._var_ass.resolved_type), ast->data._var_ass.union_member_index, ast->data._var_ass.value, out, src);
}
else {
mod_src_codegen_flo_gen_expr(ast->data._var_ass.value, out, src);
}
fprintf(out, ";\n");
}


void mod_src_codegen_flo_gen_forward(AST* ast, FILE* out, char* src) {
if (ast->data._forward.is_func) {
mod_src_codegen_flo_typeinfo_to_string(&(ast->data._forward.return_type), out, src);
fprintf(out, " ");
mod_src_codegen_flo_emit_lowered_func_name(current_codegen_module, out, src, ast->data._forward.name_start, ast->data._forward.name_length);
fprintf(out, "(");
AST* param = ast->data._forward.params;
while ((param != NULL)) {
mod_src_codegen_flo_gen_param(param, out, src);
if ((param->next != NULL)) {
fprintf(out, ", ");
}
param = param->next;
}
fprintf(out, ");\n");
}
else {
fprintf(out, "typedef struct %.*s %.*s;\n", ast->data._forward.name_length, (src + ast->data._forward.name_start), ast->data._forward.name_length, (src + ast->data._forward.name_start));
}
}
void mod_src_codegen_flo_gen_import(AST* ast, FILE* out, char* src);
void mod_src_codegen_flo_emit_module(Module* mod, FILE* out, char* alias, int32_t alias_len, int32_t has_alias);


void mod_src_codegen_flo_emit_module(Module* mod, FILE* out, char* alias, int32_t alias_len, int32_t has_alias) {
char* original = current_file;
current_file = mod->path;
Module* original_module = current_codegen_module;
current_codegen_module = mod;
AST* curr = mod->ast;
while ((curr != NULL)) {
if ((curr->kind == AST_IMPORT)) {
mod_src_codegen_flo_gen_import(curr, out, mod->src);
}
else if ((curr->kind == AST_STRUCT_DEF)) {
mod_src_codegen_flo_gen_struct(curr, out, mod->src);
}
else if ((curr->kind == AST_UNION_DEF)) {
mod_src_codegen_flo_gen_union(curr, out, mod->src);
}
else if ((curr->kind == AST_PROP)) {
AST* decl = curr->data._prop.decl;
if ((decl->kind == AST_FUNC_DEF)) {
mod_src_codegen_flo_gen_func_def(decl, out, mod->src);
}
else if ((decl->kind == AST_STRUCT_DEF)) {
mod_src_codegen_flo_gen_struct(decl, out, mod->src);
}
else if ((decl->kind == AST_UNION_DEF)) {
mod_src_codegen_flo_gen_union(decl, out, mod->src);
}
}
else if ((curr->kind == AST_FORWARD)) {
mod_src_codegen_flo_gen_forward(curr, out, mod->src);
}
else if ((curr->kind == AST_FUNC_DEF)) {
mod_src_codegen_flo_gen_func_def(curr, out, mod->src);
}
else if ((curr->kind == AST_VAR_DECL)) {
mod_src_codegen_flo_gen_var_decl(curr, out, mod->src);
}
curr = curr->next;
}
current_file = original;
current_codegen_module = original_module;
}


void mod_src_codegen_flo_gen_import(AST* ast, FILE* out, char* src) {
if (ast->data._import.is_system) {
return;}
char raw_path[256];
snprintf(raw_path, ((uint64_t)sizeof(raw_path)), "%.*s", flower_sub_i32(ast->data._import.path_length, ((int32_t)(INT64_C(2)))), ((src + ast->data._import.path_start) + ((int32_t)(INT64_C(1)))));
char* path = mod_src_globals_flo_resolve_path(current_file, raw_path);
char alias[64];
alias[((int32_t)(INT64_C(0)))] = '\0';
if (ast->data._import.has_alias) {
snprintf(alias, ((uint64_t)sizeof(alias)), "%.*s", ast->data._import.alias_length, (src + ast->data._import.alias_start));
}
{
const int32_t __flower_range_20_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_20_to = emitted_count;
const int __flower_range_20_descending = __flower_range_20_from > __flower_range_20_to;
int __flower_range_20_active = 1;
for (int32_t i = __flower_range_20_from;
  __flower_range_20_active && (__flower_range_20_descending ? i > __flower_range_20_to : i < __flower_range_20_to);
  __flower_range_20_active = (i != __flower_range_20_to),
  i = __flower_range_20_active ? (__flower_range_20_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
if (mod_src_stdlib_cstr_flo_eq(emitted_imports[i].path, path)) {
free(path);
return;}
}
}
Module* imported = mod_src_module_flo_find_module(active_modules, path);
if ((imported == NULL)) {
printf("%sCould not find loaded import module: %s%s", RED, RESET, path);
free(path);
return;}
emitted_imports[emitted_count].path = mod_src_stdlib_cstr_flo_dup(path);
emitted_imports[emitted_count].alias = mod_src_stdlib_cstr_flo_dup(alias);
emitted_count = flower_add_i32(emitted_count, ((int32_t)(INT64_C(1))));
mod_src_codegen_flo_emit_module(imported, out, "", ((int32_t)(INT64_C(0))), ((int32_t)(INT64_C(0))));
free(path);
}


int mod_src_codegen_flo_is_constant_integer_cast_operand(AST* expr) {
if ((expr == NULL)) {
return 0;
}
if ((expr->kind == AST_SIZEOF)) {
return expr->data._size_of.is_constant;
}
if (((mod_src_ast_flo_integer_literal_node(expr) != NULL)  ||  (expr->kind == AST_BOOL_LIT))) {
return 1;
}
if ((expr->kind == AST_CAST)) {
if (((expr->data._cast.lower_kind == CAST_LOWER_INTEGER)  ||  mod_src_typecheck_flo_is_bool_type(&(expr->data._cast.typeInfo)))) {
return mod_src_codegen_flo_is_constant_integer_cast_operand(expr->data._cast.value);
}
}
if ((expr->kind == AST_BINARY_OP)) {
if ((((expr->data._binary.integer_base != ((int32_t)(INT64_C(0))))  ||  mod_src_typecheck_flo_is_comparison_op(expr->data._binary.op))  ||  mod_src_typecheck_flo_is_logical_op(expr->data._binary.op))) {
return (mod_src_codegen_flo_is_constant_integer_cast_operand(expr->data._binary.left)  &&  mod_src_codegen_flo_is_constant_integer_cast_operand(expr->data._binary.right));
}
}
if (((expr->kind == AST_UNARY_NEG)  &&  (expr->data._unary.integer_base != ((int32_t)(INT64_C(0)))))) {
return mod_src_codegen_flo_is_constant_integer_cast_operand(expr->data._unary.operand);
}
if ((expr->kind == AST_UNARY_NOT)) {
return mod_src_codegen_flo_is_constant_integer_cast_operand(expr->data._unary.operand);
}
return 0;
}


char* mod_src_codegen_flo_integer_operation_name(int32_t kind) {
if ((kind == TOKEN_PLUS)) {
return "add";
}
else if ((kind == TOKEN_MINUS)) {
return "sub";
}
else if ((kind == TOKEN_STAR)) {
return "mul";
}
else if ((kind == TOKEN_SLASH)) {
return "div";
}
return "invalid";
}


void mod_src_codegen_flo_gen_integer_binary(AST* ast, FILE* out, char* src) {
char* operation = mod_src_codegen_flo_integer_operation_name(ast->data._binary.op);
char* name = mod_src_ast_flo_integer_type_name(ast->data._binary.integer_base);
if (mod_src_codegen_flo_is_constant_integer_cast_operand(ast)) {
fprintf(out, "FLOWER_%s_%s(", operation, name);
}
else {
fprintf(out, "flower_%s_%s(", operation, name);
}
mod_src_codegen_flo_gen_expr(ast->data._binary.left, out, src);
fprintf(out, ", ");
mod_src_codegen_flo_gen_expr(ast->data._binary.right, out, src);
fprintf(out, ")");
}


void mod_src_codegen_flo_gen_integer_negation(AST* ast, FILE* out, char* src) {
char* name = mod_src_ast_flo_integer_type_name(ast->data._unary.integer_base);
if (mod_src_codegen_flo_is_constant_integer_cast_operand(ast)) {
fprintf(out, "FLOWER_neg_%s(", name);
}
else {
fprintf(out, "flower_neg_%s(", name);
}
mod_src_codegen_flo_gen_expr(ast->data._unary.operand, out, src);
fprintf(out, ")");
}


void mod_src_codegen_flo_gen_integer_cast(AST* ast, FILE* out, char* src) {
char* target_name = mod_src_ast_flo_integer_type_name(ast->data._cast.typeInfo.base);
if (mod_src_codegen_flo_is_constant_integer_cast_operand(ast->data._cast.value)) {
fprintf(out, "FLOWER_INTEGER_%s((uint64_t)(", target_name);
}
else {
fprintf(out, "flower_integer_%s((uint64_t)(", target_name);
}
mod_src_codegen_flo_gen_expr(ast->data._cast.value, out, src);
fprintf(out, "))");
}


void mod_src_codegen_flo_gen_integer_literal(AST* literal, int negative, FILE* out) {
int32_t base = literal->data._integer_lit.resolved_base;
char* digits = (literal->src + literal->data._integer_lit.start);
int32_t length = literal->data._integer_lit.length;
if ((base == ((int32_t)(INT64_C(0))))) {
if (negative) {
fprintf(out, "-");
}
fprintf(out, "%.*s", length, digits);
return;}
fprintf(out, "((%s)(", mod_src_codegen_flo_integer_c_type_name(base));
if (mod_src_ast_flo_integer_type_signed(base)) {
if (negative) {
if (((base == TOKEN_I64)  &&  (mod_src_ast_flo_compare_decimal_magnitudes(digits, length, "9223372036854775808", ((int32_t)(INT64_C(19)))) == ((int32_t)(INT64_C(0)))))) {
fprintf(out, "-INT64_C(9223372036854775807) - INT64_C(1)");
}
else {
fprintf(out, "-INT64_C(%.*s)", length, digits);
}
}
else {
fprintf(out, "INT64_C(%.*s)", length, digits);
}
}
else {
fprintf(out, "UINT64_C(%.*s)", length, digits);
}
fprintf(out, "))");
}


void mod_src_codegen_flo_gen_aggregate_element(AST* element, FILE* out, char* src) {
if ((element->aggregate_union_member_index != ((int32_t)(INT64_C(0))))) {
mod_src_codegen_flo_gen_packed_union_value(&(element->aggregate_union_type), element->aggregate_union_member_index, element, out, src);
}
else {
mod_src_codegen_flo_gen_expr(element, out, src);
}
}


void mod_src_codegen_flo_gen_expr(AST* ast, FILE* out, char* src) {
if ((ast->kind == AST_VAR_REF)) {
fprintf(out, "%.*s", ast->data._var_ref.name_length, (src + ast->data._var_ref.name_start));
}
else if ((ast->kind == AST_LITERAL)) {
mod_src_codegen_flo_gen_integer_literal(ast, 0, out);
}
else if ((ast->kind == AST_FLOAT_LIT)) {
fprintf(out, "%.*s", ast->data._float_lit.length, (src + ast->data._float_lit.start));
}
else if ((ast->kind == AST_BOOL_LIT)) {
fprintf(out, "%d", ast->data._bool_lit.value);
}
else if ((ast->kind == AST_BOOL_LIT)) {
fprintf(out, "%d", ast->data._bool_lit.value);
}
else if ((ast->kind == AST_NULL)) {
fprintf(out, "NULL");
}
else if ((ast->kind == AST_TYPE_TEST)) {
if ((ast->data._type_test.lower_kind == TYPE_TEST_NONNULL)) {
fprintf(out, "(");
mod_src_codegen_flo_gen_expr(ast->data._type_test.value, out, src);
fprintf(out, " != NULL)");
}
else if ((ast->data._type_test.lower_kind == TYPE_TEST_UNION_TAG)) {
fprintf(out, "((");
mod_src_codegen_flo_gen_expr(ast->data._type_test.value, out, src);
fprintf(out, ").tag == %d)", ast->data._type_test.union_member_index);
}
else {
fprintf(out, "1");
}
}
else if ((ast->kind == AST_BINARY_OP)) {
if ((ast->data._binary.integer_base != ((int32_t)(INT64_C(0))))) {
mod_src_codegen_flo_gen_integer_binary(ast, out, src);
}
else if (ast->data._binary.is_string_compare) {
if ((ast->data._binary.op == TOKEN_NEQ)) {
fprintf(out, "(!flower_string_eq(");
}
else {
fprintf(out, "flower_string_eq(");
}
mod_src_codegen_flo_gen_expr(ast->data._binary.left, out, src);
fprintf(out, ", ");
mod_src_codegen_flo_gen_expr(ast->data._binary.right, out, src);
if ((ast->data._binary.op == TOKEN_NEQ)) {
fprintf(out, "))");
}
else {
fprintf(out, ")");
}
}
else if ((ast->data._binary.null_compare_kind == BINARY_NULL_COMPARE_UNION_TAG)) {
AST* value_expr = ast->data._binary.left;
if (((value_expr != NULL)  &&  (value_expr->kind == AST_NULL))) {
value_expr = ast->data._binary.right;
}
fprintf(out, "((");
mod_src_codegen_flo_gen_expr(value_expr, out, src);
fprintf(out, ").tag %s %d)", mod_src_codegen_flo_token_to_string(ast->data._binary.op), ast->data._binary.null_union_member_index);
}
else {
fprintf(out, "(");
mod_src_codegen_flo_gen_expr(ast->data._binary.left, out, src);
fprintf(out, " %s ", mod_src_codegen_flo_token_to_string(ast->data._binary.op));
mod_src_codegen_flo_gen_expr(ast->data._binary.right, out, src);
fprintf(out, ")");
}
}
else if ((ast->kind == AST_FUNC_CALL)) {
mod_src_codegen_flo_gen_func_call(ast, out, src);
}
else if ((ast->kind == AST_STRING_LIT)) {
if ((ast->data._string.lower_kind == STRING_LOWER_CSTR)) {
fprintf(out, "%.*s", ast->data._string.str_length, (src + ast->data._string.str_start));
}
else {
fprintf(out, "((flower_string){ ");
fprintf(out, "%.*s", ast->data._string.str_length, (src + ast->data._string.str_start));
fprintf(out, ", (int)(sizeof(");
fprintf(out, "%.*s", ast->data._string.str_length, (src + ast->data._string.str_start));
fprintf(out, ") - 1) })");
}
}
else if ((ast->kind == AST_ARRAY_LIT)) {
fprintf(out, "{");
AST* elem = ast->data._array.elements;
while ((elem != NULL)) {
mod_src_codegen_flo_gen_aggregate_element(elem, out, src);
if ((elem->next != NULL)) {
fprintf(out, ", ");
}
elem = elem->next;
}
fprintf(out, "}");
}
else if ((ast->kind == AST_STRUCT_LIT)) {
if (ast->data._struct_lit.is_typed) {
fprintf(out, "((");
mod_src_codegen_flo_typeinfo_to_string(&(ast->data._struct_lit.resolved_type), out, src);
fprintf(out, ")");
}
fprintf(out, "{");
AST* struct_elem = ast->data._struct_lit.elements;
while ((struct_elem != NULL)) {
mod_src_codegen_flo_gen_aggregate_element(struct_elem, out, src);
if ((struct_elem->next != NULL)) {
fprintf(out, ", ");
}
struct_elem = struct_elem->next;
}
fprintf(out, "}");
if (ast->data._struct_lit.is_typed) {
fprintf(out, ")");
}
}
else if ((ast->kind == AST_CAST)) {
if ((ast->data._cast.lower_kind == CAST_LOWER_UNION_EXTRACT)) {
fprintf(out, "((");
mod_src_codegen_flo_gen_expr(ast->data._cast.value, out, src);
fprintf(out, ").data.m%d)", flower_sub_i32(ast->data._cast.union_member_index, ((int32_t)(INT64_C(1)))));
}
else if ((ast->data._cast.lower_kind == CAST_LOWER_UNION_PACK)) {
mod_src_codegen_flo_gen_packed_union_value(&(ast->data._cast.typeInfo), ast->data._cast.union_member_index, ast->data._cast.value, out, src);
}
else if ((ast->data._cast.lower_kind == CAST_LOWER_INTEGER)) {
mod_src_codegen_flo_gen_integer_cast(ast, out, src);
}
else if (((((((ast->data._cast.typeInfo.base == TOKEN_CHAR)  &&  (ast->data._cast.typeInfo.pointer_depth == ((int32_t)(INT64_C(1)))))  &&  (ast->data._cast.typeInfo.array_size == ((int32_t)(INT64_C(0)))))  &&  (ast->data._cast.value_type.base == TOKEN_STRING))  &&  (ast->data._cast.value_type.pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (ast->data._cast.value_type.array_size == ((int32_t)(INT64_C(0)))))) {
fprintf(out, "(");
mod_src_codegen_flo_gen_expr(ast->data._cast.value, out, src);
fprintf(out, ").data");
}
else if (((((((ast->data._cast.typeInfo.base == TOKEN_STRING)  &&  (ast->data._cast.typeInfo.pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (ast->data._cast.typeInfo.array_size == ((int32_t)(INT64_C(0)))))  &&  (ast->data._cast.value_type.base == TOKEN_CHAR))  &&  (ast->data._cast.value_type.pointer_depth == ((int32_t)(INT64_C(1)))))  &&  (ast->data._cast.value_type.array_size == ((int32_t)(INT64_C(0)))))) {
fprintf(out, "flower_string_from_cstr(");
mod_src_codegen_flo_gen_expr(ast->data._cast.value, out, src);
fprintf(out, ")");
}
else if ((((ast->data._cast.typeInfo.base == TOKEN_BOOL)  &&  (ast->data._cast.typeInfo.pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (ast->data._cast.typeInfo.array_size == ((int32_t)(INT64_C(0)))))) {
fprintf(out, "((");
mod_src_codegen_flo_gen_expr(ast->data._cast.value, out, src);
fprintf(out, ") != 0)");
}
else {
fprintf(out, "(");
mod_src_codegen_flo_typeinfo_to_string(&(ast->data._cast.typeInfo), out, src);
fprintf(out, ")(");
mod_src_codegen_flo_gen_expr(ast->data._cast.value, out, src);
fprintf(out, ")");
}
}
else if ((ast->kind == AST_DOT_ACCESS)) {
AST* object = ast->data._dot_access.object;
mod_src_codegen_flo_gen_expr(object, out, src);
int32_t obj_kind = ast->data._dot_access.access_kind;
if ((obj_kind == ACCESS_ARROW)) {
fprintf(out, "->%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
else if ((obj_kind == ACCESS_DOT)) {
fprintf(out, ".%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
else {
int32_t obj_kind = object->kind;
if ((obj_kind == AST_DOT_ACCESS)) {
if ((object->data._dot_access.resolved_type.pointer_depth > ((int32_t)(INT64_C(0))))) {
fprintf(out, "->%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
else {
fprintf(out, ".%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
}
else if ((obj_kind == AST_SUBSCRIPT)) {
fprintf(out, ".%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
else {
fprintf(out, "->%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
}
}
else if ((ast->kind == AST_NEW)) {
fprintf(out, "malloc(sizeof(");
mod_src_codegen_flo_typeinfo_to_string(&(ast->data._new_alloc.typeInfo), out, src);
fprintf(out, ")");
if ((ast->data._new_alloc.typeInfo.arr_size_expr != NULL)) {
fprintf(out, " * (");
mod_src_codegen_flo_gen_expr(ast->data._new_alloc.typeInfo.arr_size_expr, out, src);
fprintf(out, ")");
}
else if ((ast->data._new_alloc.typeInfo.array_size > ((int32_t)(INT64_C(0))))) {
fprintf(out, " * %d", ast->data._new_alloc.typeInfo.array_size);
}
fprintf(out, ")");
}
else if ((ast->kind == AST_ALIAS_CALL)) {
Module* imported = mod_src_module_flo_find_imported_module(active_modules, current_codegen_module, src, ast->data._alias_call.alias_start, ast->data._alias_call.alias_length);
if ((imported != NULL)) {
mod_src_codegen_flo_emit_lowered_func_name(imported, out, src, ast->data._alias_call.func_start, ast->data._alias_call.func_length);
}
else {
fprintf(out, "%.*s_%.*s", ast->data._alias_call.alias_length, (src + ast->data._alias_call.alias_start), ast->data._alias_call.func_length, (src + ast->data._alias_call.func_start));
}
fprintf(out, "(");
AST* arg = ast->data._alias_call.args;
int32_t arg_index = ((int32_t)(INT64_C(0)));
while ((arg != NULL)) {
mod_src_codegen_flo_gen_union_aware_call_arg(arg, (ast->data._alias_call.arg_union_types + arg_index), ast->data._alias_call.arg_union_members[arg_index], out, src);
if ((arg->next != NULL)) {
fprintf(out, ", ");
}
arg = arg->next;
arg_index = flower_add_i32(arg_index, ((int32_t)(INT64_C(1))));
}
fprintf(out, ")");
}
else if ((ast->kind == AST_UNARY_NOT)) {
fprintf(out, "!(");
mod_src_codegen_flo_gen_expr(ast->data._unary.operand, out, src);
fprintf(out, ")");
}
else if ((ast->kind == AST_UNARY_NEG)) {
AST* literal = mod_src_ast_flo_integer_literal_node(ast);
if ((literal != NULL)) {
mod_src_codegen_flo_gen_integer_literal(literal, 1, out);
}
else if ((ast->data._unary.integer_base != ((int32_t)(INT64_C(0))))) {
mod_src_codegen_flo_gen_integer_negation(ast, out, src);
}
else {
fprintf(out, "-(");
mod_src_codegen_flo_gen_expr(ast->data._unary.operand, out, src);
fprintf(out, ")");
}
}
else if ((ast->kind == AST_DEREF)) {
fprintf(out, "*(");
mod_src_codegen_flo_gen_expr(ast->data._deref.operand, out, src);
fprintf(out, ")");
}
else if ((ast->kind == AST_GET_ADDR)) {
fprintf(out, "&(");
mod_src_codegen_flo_gen_expr(ast->data._get_addr.operand, out, src);
fprintf(out, ")");
}
else if ((ast->kind == AST_SIZEOF)) {
fprintf(out, "((uint64_t)sizeof(");
if (ast->data._size_of.is_object) {
char* name_src = ast->data._size_of.typeInfo.name_src;
if ((name_src == NULL)) {
name_src = src;
}
fprintf(out, "%.*s", ast->data._size_of.typeInfo.name_length, (name_src + ast->data._size_of.typeInfo.name_start));
}
else {
TypeInfo* sized_type = &(ast->data._size_of.resolved_type);
mod_src_codegen_flo_typeinfo_to_string(sized_type, out, src);
if ((sized_type->array_size > ((int32_t)(INT64_C(0))))) {
fprintf(out, "[%d]", sized_type->array_size);
}
else if ((sized_type->arr_size_expr != NULL)) {
fprintf(out, "[");
mod_src_codegen_flo_gen_expr(sized_type->arr_size_expr, out, src);
fprintf(out, "]");
}
}
fprintf(out, "))");
}
else if ((ast->kind == AST_CHAR_LIT)) {
fprintf(out, "%.*s", ast->data._char_lit.length, (src + ast->data._char_lit.start));
}
else if ((ast->kind == AST_SUBSCRIPT)) {
mod_src_codegen_flo_gen_expr(ast->data._subscript.array, out, src);
if (ast->data._subscript.is_string) {
fprintf(out, ".data[");
}
else {
fprintf(out, "[");
}
mod_src_codegen_flo_gen_expr(ast->data._subscript.index, out, src);
fprintf(out, "]");
}
else {
printf("gen_expr received node addr: %p, kind: %d\n", ast, ast->kind);
exit(((int32_t)(INT64_C(1))));
}
}


void mod_src_codegen_flo_gen_statement(AST* ast, FILE* out, char* src) {
if ((ast->kind == AST_VAR_DECL)) {
mod_src_codegen_flo_gen_var_decl(ast, out, src);
}
else if ((ast->kind == AST_VAR_ASS)) {
mod_src_codegen_flo_gen_var_ass(ast, out, src);
}
else if ((ast->kind == AST_WHILE)) {
mod_src_codegen_flo_gen_while(ast, out, src);
}
else if ((ast->kind == AST_FOR)) {
mod_src_codegen_flo_gen_for(ast, out, src);
}
else if ((ast->kind == AST_FLOW_CONTROL)) {
Token* base = ast->data._flow_ctrl.base;
if ((base->kind == TOKEN_RETURN)) {
mod_src_codegen_flo_gen_return(ast, out, src);
}
else if ((base->kind == TOKEN_CONTINUE)) {
mod_src_codegen_flo_gen_continue(ast, out, src);
}
else if ((base->kind == TOKEN_BREAK)) {
mod_src_codegen_flo_gen_break(ast, out, src);
}
else {
Token* base = ast->data._flow_ctrl.base;
printf("%s%s:%d:%d: error:%s Unexpected token: %s\n", RED, current_file, mod_src_token_flo_get_line(src, base->start), mod_src_token_flo_get_col(src, base->start), RESET, mod_src_lexer_flo_token_kind_name(base->kind));
exit(((int32_t)(INT64_C(1))));
}
}
else if ((ast->kind == AST_FUNC_CALL)) {
mod_src_codegen_flo_gen_func_call(ast, out, src);
fprintf(out, ";\n");
}
else if ((ast->kind == AST_IF)) {
mod_src_codegen_flo_gen_if(ast, out, src, ((int32_t)(INT64_C(0))));
}
else if ((ast->kind == AST_DOT_ACCESS)) {
AST* object = ast->data._dot_access.object;
mod_src_codegen_flo_gen_expr(object, out, src);
int32_t obj_kind = ast->data._dot_access.access_kind;
if ((obj_kind == ACCESS_ARROW)) {
fprintf(out, "->%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
else if ((obj_kind == ACCESS_DOT)) {
fprintf(out, ".%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
else {
int32_t obj_kind = object->kind;
if ((obj_kind == AST_DOT_ACCESS)) {
if ((object->data._dot_access.resolved_type.pointer_depth > ((int32_t)(INT64_C(0))))) {
fprintf(out, "->%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
else {
fprintf(out, ".%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
}
else if ((obj_kind == AST_SUBSCRIPT)) {
fprintf(out, ".%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
else {
fprintf(out, "->%.*s", ast->data._dot_access.field_length, (src + ast->data._dot_access.field_start));
}
}
if ((ast->data._dot_access.value != NULL)) {
fprintf(out, " = ");
if ((ast->data._dot_access.union_member_index != ((int32_t)(INT64_C(0))))) {
mod_src_codegen_flo_gen_packed_union_value(&(ast->data._dot_access.resolved_type), ast->data._dot_access.union_member_index, ast->data._dot_access.value, out, src);
}
else {
mod_src_codegen_flo_gen_expr(ast->data._dot_access.value, out, src);
}
fprintf(out, ";\n");
}
}
else if ((ast->kind == AST_PRINT)) {
if ((((ast->data._print.value_type.base == TOKEN_STRING)  &&  (ast->data._print.value_type.pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (ast->data._print.value_type.array_size == ((int32_t)(INT64_C(0)))))) {
fprintf(out, "flower_print_string(");
mod_src_codegen_flo_gen_expr(ast->data._print.value, out, src);
fprintf(out, ");\n");
}
else if ((((ast->data._print.value_type.base == TOKEN_CHAR)  &&  (ast->data._print.value_type.pointer_depth == ((int32_t)(INT64_C(1)))))  &&  (ast->data._print.value_type.array_size == ((int32_t)(INT64_C(0)))))) {
fprintf(out, "printf(\"%%s\", ");
mod_src_codegen_flo_gen_expr(ast->data._print.value, out, src);
fprintf(out, ");\n");
}
else if (((ast->data._print.value_type.base == TOKEN_CHAR)  &&  (ast->data._print.value_type.pointer_depth == ((int32_t)(INT64_C(0)))))) {
fprintf(out, "printf(\"%%c\", ");
mod_src_codegen_flo_gen_expr(ast->data._print.value, out, src);
fprintf(out, ");\n");
}
else if (((ast->data._print.value_type.base == TOKEN_FLOAT)  ||  (ast->data._print.value_type.base == TOKEN_DOUBLE))) {
fprintf(out, "printf(\"%%f\", ");
mod_src_codegen_flo_gen_expr(ast->data._print.value, out, src);
fprintf(out, ");\n");
}
else if ((((ast->data._print.value_type.base == TOKEN_BOOL)  &&  (ast->data._print.value_type.pointer_depth == ((int32_t)(INT64_C(0)))))  &&  (ast->data._print.value_type.array_size == ((int32_t)(INT64_C(0)))))) {
fprintf(out, "printf(\"%%s\", (");
mod_src_codegen_flo_gen_expr(ast->data._print.value, out, src);
fprintf(out, ") ? \"true\" : \"false\");\n");
}
else if (mod_src_typecheck_flo_is_scalar_fixed_integer(&(ast->data._print.value_type))) {
if (mod_src_ast_flo_integer_type_signed(ast->data._print.value_type.base)) {
fprintf(out, "printf(\"%%jd\", (intmax_t)(");
}
else {
fprintf(out, "printf(\"%%ju\", (uintmax_t)(");
}
mod_src_codegen_flo_gen_expr(ast->data._print.value, out, src);
fprintf(out, "));\n");
}
else {
fprintf(out, "printf(");
mod_src_codegen_flo_gen_expr(ast->data._print.value, out, src);
fprintf(out, ");\n");
}
}
else if ((ast->kind == AST_PRUNE)) {
fprintf(out, "free(");
mod_src_codegen_flo_gen_expr(ast->data._prune_free.ptr, out, src);
fprintf(out, ");\n");
}
else if ((ast->kind == AST_DEREF_ASS)) {
fprintf(out, "*%.*s = ", ast->data._deref_ass.name_length, (src + ast->data._deref_ass.name_start));
mod_src_codegen_flo_gen_expr(ast->data._deref_ass.value, out, src);
fprintf(out, ";\n");
}
else if ((ast->kind == AST_SUBSCRIPT)) {
mod_src_codegen_flo_gen_expr(ast->data._subscript.array, out, src);
if (ast->data._subscript.is_string) {
fprintf(out, ".data[");
}
else {
fprintf(out, "[");
}
mod_src_codegen_flo_gen_expr(ast->data._subscript.index, out, src);
fprintf(out, "]");
if ((ast->data._subscript.value != NULL)) {
fprintf(out, " = ");
mod_src_codegen_flo_gen_expr(ast->data._subscript.value, out, src);
}
fprintf(out, ";\n");
}
else if ((ast->kind == AST_ALIAS_CALL)) {
mod_src_codegen_flo_gen_expr(ast, out, src);
fprintf(out, ";\n");
}
else {
printf("Unknown statement kind: %d\n", ast->kind);
exit(((int32_t)(INT64_C(1))));
}
}


void mod_src_codegen_flo_codegen(ModuleSet* mods, FILE* out) {
active_modules = mods;
if ((mods->count == ((int32_t)(INT64_C(0))))) {
return;}
mod_src_codegen_flo_collect_semantic_union_types(mods);
mod_src_codegen_flo_emit_semantic_union_defs(out);
Module* main_mod = (mods->modules + ((int32_t)(INT64_C(0))));
mod_src_codegen_flo_emit_module(main_mod, out, "", ((int32_t)(INT64_C(0))), ((int32_t)(INT64_C(0))));
}


int32_t main(int32_t argc, char* argv[]) {
getcwd(project_root, ((uint64_t)sizeof(project_root)));
if ((argc < ((int32_t)(INT64_C(2))))) {
printf("%sMissing arguments! Use -help for usage instructions.%s\n", RED, RESET);
return ((int32_t)(-INT64_C(1)));
}
{
const int32_t __flower_range_21_from = ((int32_t)(INT64_C(1)));
const int32_t __flower_range_21_to = argc;
const int __flower_range_21_descending = __flower_range_21_from > __flower_range_21_to;
int __flower_range_21_active = 1;
for (int32_t i = __flower_range_21_from;
  __flower_range_21_active && (__flower_range_21_descending ? i > __flower_range_21_to : i < __flower_range_21_to);
  __flower_range_21_active = (i != __flower_range_21_to),
  i = __flower_range_21_active ? (__flower_range_21_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
char* arg = argv[i];
if ((arg[((int32_t)(INT64_C(0)))] == '-')) {
while ((arg[((int32_t)(INT64_C(0)))] == '-')) {
arg = (arg + ((int32_t)(INT64_C(1))));
}
flower_string flag = flower_string_from_cstr(arg);
{
const int32_t __flower_range_22_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_22_to = flag.length;
const int __flower_range_22_descending = __flower_range_22_from > __flower_range_22_to;
int __flower_range_22_active = 1;
for (int32_t i = __flower_range_22_from;
  __flower_range_22_active && (__flower_range_22_descending ? i > __flower_range_22_to : i < __flower_range_22_to);
  __flower_range_22_active = (i != __flower_range_22_to),
  i = __flower_range_22_active ? (__flower_range_22_descending ? flower_sub_i32(i, 1) : flower_add_i32(i, 1)) : i) {
arg[i] = (char)(tolower((char)(arg[i])));
}
}
if ((flower_string_eq(flag, ((flower_string){ "help", (int)(sizeof("help") - 1) }))  ||  flower_string_eq(flag, ((flower_string){ "h", (int)(sizeof("h") - 1) })))) {
printf("%s🌸 Welcome to Flower Compiler!\n\n%s", GREEN, RESET);
printf("%sUsage:\n%s", BLUE, RESET);
flower_print_string(((flower_string){ "\tflower\t[options] <filepath> [output_path]\n\n", (int)(sizeof("\tflower\t[options] <filepath> [output_path]\n\n") - 1) }));
printf("%sOptions:\n%s", BLUE, RESET);
flower_print_string(((flower_string){ "\t-help,    -h\tShow this help message\n", (int)(sizeof("\t-help,    -h\tShow this help message\n") - 1) }));
flower_print_string(((flower_string){ "\t-version, -v\tShow the current version of FloC\n", (int)(sizeof("\t-version, -v\tShow the current version of FloC\n") - 1) }));
flower_print_string(((flower_string){ "\t<filepath>\tSpecify the source file to compile", (int)(sizeof("\t<filepath>\tSpecify the source file to compile") - 1) }));
flower_print_string(((flower_string){ "\t[output_path]\tOptional output binary path\n\n", (int)(sizeof("\t[output_path]\tOptional output binary path\n\n") - 1) }));
printf("%sExample:\n%s", BLUE, RESET);
flower_print_string(((flower_string){ "\tflower -help\n", (int)(sizeof("\tflower -help\n") - 1) }));
flower_print_string(((flower_string){ "\tflower main.flo build/demo\n\n", (int)(sizeof("\tflower main.flo build/demo\n\n") - 1) }));
printf("%sTips:\n%s", BLUE, RESET);
flower_print_string(((flower_string){ " - Omit output_path to emit `output/out.c` and `output/out`\n", (int)(sizeof(" - Omit output_path to emit `output/out.c` and `output/out`\n") - 1) }));
flower_print_string(((flower_string){ " - When output_path is omitted, Flower auto-runs binaries that use `print`\n", (int)(sizeof(" - When output_path is omitted, Flower auto-runs binaries that use `print`\n") - 1) }));
flower_print_string(((flower_string){ " - You can use any number of dashes before a flag, e.g., ---help\n", (int)(sizeof(" - You can use any number of dashes before a flag, e.g., ---help\n") - 1) }));
flower_print_string(((flower_string){ " - Flags are case-insensitive: -HELP works too!\n\n", (int)(sizeof(" - Flags are case-insensitive: -HELP works too!\n\n") - 1) }));
printf("%sHappy Compiling with Flower! 🌼\n%s", GREEN, RESET);
continue;
}
else if ((flower_string_eq(flag, ((flower_string){ "version", (int)(sizeof("version") - 1) }))  ||  flower_string_eq(flag, ((flower_string){ "v", (int)(sizeof("v") - 1) })))) {
flower_print_string(((flower_string){ "Version: 1.3.0\n", (int)(sizeof("Version: 1.3.0\n") - 1) }));
continue;
}
else if (flower_string_eq(flag, ((flower_string){ "lola", (int)(sizeof("lola") - 1) }))) {
LOLA_VAR = 1;
continue;
}
else {
printf("%sUnrecognized flag argument! Use -help for more information.\n%s", RED, RESET);
}
}
else {
printf("%sCompiling file: %s%s\n", BLUE, argv[i], RESET);
char abs_path[512];
realpath(argv[i], abs_path);
mod_src_globals_flo_set_current_file(abs_path);
if (LOLA_VAR) {
flower_print_string(((flower_string){ "Lola is initializing modules..\n", (int)(sizeof("Lola is initializing modules..\n") - 1) }));
}
else {
flower_print_string(((flower_string){ "Initializing Modules..\n", (int)(sizeof("Initializing Modules..\n") - 1) }));
}
ModuleSet* mods = malloc(sizeof(ModuleSet));
mod_src_module_flo_init_modules(mods);
Module* main_mod = mod_src_module_flo_load_module(mods, abs_path);
if ((main_mod == NULL)) {
return ((int32_t)(-INT64_C(1)));
}
if ((mods->parse_errors > ((int32_t)(INT64_C(0))))) {
printf("%sParse failed with %d error(s)%s\n", RED, mods->parse_errors, RESET);
return ((int32_t)(INT64_C(1)));
}
if (LOLA_VAR) {
flower_print_string(((flower_string){ "Type checking performed by Lola..\n", (int)(sizeof("Type checking performed by Lola..\n") - 1) }));
}
else {
flower_print_string(((flower_string){ "Checking Types..\n", (int)(sizeof("Checking Types..\n") - 1) }));
}
fflush(stdout);
int32_t type_errors = mod_src_typecheck_flo_check_modules(mods);
if ((type_errors > ((int32_t)(INT64_C(0))))) {
printf("%sTypecheck failed with %d error(s)%s\n", RED, type_errors, RESET);
return ((int32_t)(-INT64_C(1)));
}
char out_c[512];
int explicit_output = 0;
if (((flower_add_i32(i, ((int32_t)(INT64_C(1)))) < argc)  &&  (argv[flower_add_i32(i, ((int32_t)(INT64_C(1))))][((int32_t)(INT64_C(0)))] != '-'))) {
explicit_output = 1;
snprintf(out_c, ((uint64_t)sizeof(out_c)), "%s.c", argv[flower_add_i32(i, ((int32_t)(INT64_C(1))))]);
}
else {
if ((system("mkdir -p output") != ((int32_t)(INT64_C(0))))) {
printf("%sFailed to create output directory\n%s", RED, RESET);
mod_src_type_store_flo_reset();
return ((int32_t)(-INT64_C(1)));
}
snprintf(out_c, ((uint64_t)sizeof(out_c)), "output/out.c");
}
FILE* output = fopen(out_c, "w");
if (!(output)) {
printf("%sFailed to open output file\n%s", RED, RESET);
mod_src_type_store_flo_reset();
return ((int32_t)(-INT64_C(1)));
}
int32_t has_output = ((int32_t)(INT64_C(0)));
{
const int32_t __flower_range_23_from = ((int32_t)(INT64_C(0)));
const int32_t __flower_range_23_to = mods->count;
const int __flower_range_23_descending = __flower_range_23_from > __flower_range_23_to;
int __flower_range_23_active = 1;
for (int32_t j = __flower_range_23_from;
  __flower_range_23_active && (__flower_range_23_descending ? j > __flower_range_23_to : j < __flower_range_23_to);
  __flower_range_23_active = (j != __flower_range_23_to),
  j = __flower_range_23_active ? (__flower_range_23_descending ? flower_sub_i32(j, 1) : flower_add_i32(j, 1)) : j) {
Module* m = (mods->modules + j);
if (mod_src_parser_flo_token_stream_contains(m->tokens, TOKEN_PRINT)) {
has_output = ((int32_t)(INT64_C(1)));
}
}
}
int should_run = 0;
if ((has_output  &&  !(explicit_output))) {
should_run = 1;
}
if (LOLA_VAR) {
flower_print_string(((flower_string){ "She's writing your code! Patience..\n", (int)(sizeof("She's writing your code! Patience..\n") - 1) }));
}
else {
flower_print_string(((flower_string){ "Generating Code..\n", (int)(sizeof("Generating Code..\n") - 1) }));
}
fflush(stdout);
mod_src_codegen_flo_emit_string_runtime(output);
mod_src_codegen_flo_emit_includes(mods, output);
mod_src_codegen_flo_codegen(mods, output);
mod_src_type_store_flo_reset();
mod_src_module_flo_prune_module_set(mods);
fclose(output);
char bin_name[512];
snprintf(bin_name, ((uint64_t)sizeof(bin_name)), "%.*s", flower_integer_i32((uint64_t)(flower_sub_i32(mod_src_stdlib_cstr_flo_len(out_c), ((int32_t)(INT64_C(2)))))), out_c);
char* compiler = getenv((((flower_string){ "CC", (int)(sizeof("CC") - 1) })).data);
char* compiler_flags = getenv((((flower_string){ "CFLAGS", (int)(sizeof("CFLAGS") - 1) })).data);
if (((compiler == NULL)  ||  (compiler[((int32_t)(INT64_C(0)))] == '\0'))) {
compiler = "cc";
}
char build_cmd[1024];
if (((compiler_flags != NULL)  &&  (compiler_flags[((int32_t)(INT64_C(0)))] != '\0'))) {
snprintf(build_cmd, ((uint64_t)sizeof(build_cmd)), "%s %s %s -w -o %s", compiler, compiler_flags, out_c, bin_name);
}
else {
snprintf(build_cmd, ((uint64_t)sizeof(build_cmd)), "%s %s -w -o %s", compiler, out_c, bin_name);
}
int32_t build_status = system(build_cmd);
if ((build_status != ((int32_t)(INT64_C(0))))) {
printf("%sFailed to compile generated C outputs%s\n", RED, RESET);
return ((int32_t)(-INT64_C(1)));
}
if (should_run) {
printf("%s\nOUTPUT:\n", YELLOW);
fflush(stdout);
printf("%s", RESET);
fflush(stdout);
snprintf(build_cmd, ((uint64_t)sizeof(build_cmd)), "./%s", bin_name);
int32_t run_status = system(build_cmd);
if ((run_status != ((int32_t)(INT64_C(0))))) {
printf("%sFailed to run generated binary%s\n", RED, RESET);
return ((int32_t)(-INT64_C(1)));
}
}
flower_print_string(((flower_string){ "\n", (int)(sizeof("\n") - 1) }));
if (LOLA_VAR) {
printf("%sLola Compiled %s into %s%s!\n", LOLA, out_c, bin_name, RESET);
}
else {
printf("%sCompiled %s → %s%s\n", GREEN, out_c, bin_name, RESET);
}
break;
}
}
}
}
