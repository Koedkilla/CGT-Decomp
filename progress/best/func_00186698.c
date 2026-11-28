/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0033E578();                            /* extern */
s32 func_00396738(void *);                          /* extern */
s32 func_00396800(void *);                          /* extern */
s32 func_003969F8(void *);                          /* extern */
s32 func_00396B70(void *);                          /* extern */
s32 func_00396C88(void *);                          /* extern */
s32 func_00397C58(void *);                          /* extern */
s32 func_00398C08(void *);                          /* extern */

s32 func_00186698(s32 *arg0) {
    s32 temp_3;
    s32 var_2;
    s32 var_4;

    *arg0 = 0;
    func_0033E578();
    temp_3 = *arg0;
    var_4 = 0xFFFFFFFF;
    switch (temp_3) {
    case 1:
        var_2 = func_00396B70(arg0 + 0x308);
block_9:
        var_4 = var_2;
        break;
    case 2:
        var_2 = func_003969F8(arg0 + 0x110);
        goto block_9;
    case 3:
        var_2 = func_00396800(arg0 + 0x410);
        goto block_9;
    case 4:
        var_2 = func_00396C88(arg0 + 0x21C);
        goto block_9;
    case 5:
        var_2 = func_00396738(arg0 + 4);
        goto block_9;
    case 6:
        var_2 = func_00397C58(arg0 + 0x520);
        goto block_9;
    case 7:
        var_2 = func_00398C08(arg0 + 0x620);
        goto block_9;
    }
    return var_4;
}
