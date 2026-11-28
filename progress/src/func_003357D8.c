/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_002F8448(s32, s32);                        /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */
extern s32 D_0055F980;
extern void *D_00560DFC;

void func_003357D8(void) {
    void *temp_16;

    if (D_00560DFC != NULL) {
        do {
            M2C_FIELD(M2C_FIELD(D_00560DFC, void **, 0), s32 *, 0x48) = func_002F8448(D_0055F980, M2C_FIELD(D_00560DFC, s32 *, 4));
            temp_16 = M2C_FIELD(D_00560DFC, void **, 8);
            if (D_00560DFC != NULL) {
                func_004BD898(D_00560DFC);
                D_00560DFC = NULL;
            }
            D_00560DFC = temp_16;
        } while (temp_16 != NULL);
    }
}
