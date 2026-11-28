/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_003C5438(void *);                          /* extern */
s32 func_003C5470(void *);                          /* extern */
s32 func_003C54A8(void *);                          /* extern */
s32 func_003C54E0(void *);                          /* extern */
s32 func_003C5518(void *);                          /* extern */
s32 func_003C5550(void *);                          /* extern */
s32 func_003C5588(void *);                          /* extern */
s32 func_003C55C0(void *);                          /* extern */
s32 func_003C55F8(void *);                          /* extern */
s32 func_003C5630(void *);                          /* extern */
s32 func_003C5668(void *);                          /* extern */
s32 func_003C56A0(void *);                          /* extern */
extern s32 (*D_00563E58)();

s32 func_003C4F98(void *arg0) {
    s32 temp_2;
    s32 var_2;

    var_2 = 0;
    if (D_00563E58 != NULL) {
        var_2 = D_00563E58();
    }
    if (var_2 == 0) {
        temp_2 = M2C_FIELD(arg0, s32 *, 0xC);
        switch (temp_2) {
        case 2:
            return func_003C5438(arg0);
        case 3:
            return func_003C5470(arg0);
        case 4:
            return func_003C54A8(arg0);
        case 5:
            return func_003C54E0(arg0);
        case 6:
            return func_003C5518(arg0);
        case 7:
            return func_003C5550(arg0);
        case 8:
            return func_003C5588(arg0);
        case 9:
            return func_003C55C0(arg0);
        case 10:
            return func_003C55F8(arg0);
        case 11:
            return func_003C5630(arg0);
        case 12:
            return func_003C5668(arg0);
        case 13:
            return func_003C56A0(arg0);
        default:
            var_2 = 0;
            /* Duplicate return node #18. Try simplifying control flow for better match */
            return var_2;
        }
    } else {
        return var_2;
    }
}
