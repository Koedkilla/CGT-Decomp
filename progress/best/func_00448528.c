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

void *func_004CA198(M2C_UNK);                       /* extern */
M2C_UNK func_004CA1E8(void *);                      /* extern */
s32 gs_hashtable_0044b9b8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK func_004484A8;
extern M2C_UNK func_004484E0;
extern M2C_UNK func_00448500;

void *func_00448528(s32 arg1, s32 arg2) {
    s32 temp_2_2;
    void *temp_2;

    temp_2 = func_004CA198(0x24);
    if (temp_2 != NULL) {
        temp_2_2 = gs_hashtable_0044b9b8(8, 8, 4, &func_004484E0, &func_00448500, &func_004484A8);
        M2C_FIELD(temp_2, s32 *, 0x18) = temp_2_2;
        if (temp_2_2 != 0) {
            M2C_FIELD(temp_2, s32 *, 0) = arg1;
            M2C_FIELD(temp_2, s16 *, 4) = (s16) (arg2 & 0xFFFF);
            M2C_FIELD(temp_2, s8 *, 0x14) = 0;
            M2C_FIELD(temp_2, s8 *, 0x15) = 0;
            M2C_FIELD(temp_2, s32 *, 0x20) = 0;
            M2C_FIELD(temp_2, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_2, s32 *, 0x10) = 0;
            M2C_FIELD(temp_2, s32 *, 8) = 0;
            M2C_FIELD(temp_2, s16 *, 0xC) = 0;
            return temp_2;
        }
        func_004CA1E8(temp_2);
        goto block_4;
    }
block_4:
    return NULL;
}
