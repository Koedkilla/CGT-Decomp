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

void *func_005134C8(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_00513568(void *);                      /* extern */
s32 gs_voice2_005122e8(void *, M2C_UNK, M2C_UNK);   /* extern */
extern void *D_00829480;
extern M2C_UNK func_005120E0;
extern M2C_UNK func_00512100;
extern M2C_UNK func_005121B0;
extern M2C_UNK func_005121D0;
extern M2C_UNK func_00512200;
extern M2C_UNK func_00512238;
extern M2C_UNK func_00512270;
extern M2C_UNK gs_voice2_00511ef8;
extern M2C_UNK gs_voice2_00512008;

void *func_00512388(s32 arg0, s32 arg1) {
    void *temp_2;

    if (D_00829480 == NULL) {
        if ((arg0 == -1) && (arg1 == 2)) {
            temp_2 = func_005134C8(1, 2, 0x20);
            if (temp_2 != NULL) {
                if (gs_voice2_005122e8(temp_2, -1, 2) != 0) {
                    M2C_FIELD(temp_2, M2C_UNK **, 8) = &func_00512270;
                    M2C_FIELD(temp_2, M2C_UNK **, 0xC) = &gs_voice2_00511ef8;
                    M2C_FIELD(temp_2, M2C_UNK **, 0x10) = &gs_voice2_00512008;
                    M2C_FIELD(temp_2, M2C_UNK **, 0x14) = &func_005120E0;
                    M2C_FIELD(temp_2, M2C_UNK **, 0x18) = &func_00512100;
                    M2C_FIELD(temp_2, M2C_UNK **, 0x1C) = &func_005121B0;
                    M2C_FIELD(temp_2, M2C_UNK **, 0x30) = &func_005121D0;
                    M2C_FIELD(temp_2, M2C_UNK **, 0x34) = &func_00512200;
                    M2C_FIELD(temp_2, M2C_UNK **, 0x38) = &func_00512238;
                    D_00829480 = temp_2;
                    return temp_2;
                }
                func_00513568(temp_2);
                goto block_7;
            }
            goto block_7;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return NULL;
    }
block_7:
    return NULL;
}
