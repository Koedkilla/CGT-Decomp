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

void *func_003BC350(s32, M2C_UNK);                  /* extern */
extern s32 D_006335A0;

s32 func_00282CA8(void) {
    s32 temp_3;

    if (D_006335A0 != 0) {
        if (func_003BC350(D_006335A0, 4) != NULL) {
            temp_3 = M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10);
            if (temp_3 != -0x0DC15CDD) {
                if (temp_3 <= 0xF23EA323) {
                    if (temp_3 != -0x23D023A4) {
                        return 0;
                    }
                    goto block_8;
                }
                if ((temp_3 == 0x11919F1D) || (temp_3 == 0x37BDD2FF)) {
                    goto block_8;
                }
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return 0;
            }
block_8:
            return 1;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
