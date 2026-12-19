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

extern u32 D_006457C8;
extern u32 D_00646404;
extern s32 D_00646414;

s32 func_0036ABA8(void) {
    if (D_00646414 != 1) {
        if (D_00646414 < 2) {
            if (D_00646414 != 0) {
                return 0;
            }
            return 1;
        }
        if (D_00646414 != 2) {
            if (D_00646414 != 3) {
                return 0;
            }
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return (u32) D_00646404 >= (u32) D_006457C8;
        }
        return (u32) D_00646404 >= 0x1000U;
    }
    return (u32) D_00646404 >= (u32) D_006457C8;
}
