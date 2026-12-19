/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern void *D_0062DA28;
extern u32 D_0062ED8C;

void *func_001BF468(void) {
    u32 var_4;
    void *var_3;

    var_4 = 0;
    if (D_0062ED8C != 0) {
        var_3 = D_0062DA28;
loop_2:
        var_4 += 1;
        if (M2C_FIELD(var_3, s32 *, 0x80) == 8) {
            return var_3;
        }
        var_3 += 0xB8;
        if (var_4 >= (u32) D_0062ED8C) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return NULL;
        }
        goto loop_2;
    }
    return NULL;
}
