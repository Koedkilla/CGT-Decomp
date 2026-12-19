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

void *func_00317658(s32, s8, M2C_UNK);              /* extern */
s32 func_003BCAF0(M2C_UNK *, s32);                  /* extern */
M2C_UNK func_00480518(s32, M2C_UNK *, void *);      /* extern */
s32 func_00480560(s32);                             /* extern */
M2C_UNK func_00481928(s32, M2C_UNK *, void *);      /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_00556430;
extern s32 D_00556434;
extern s32 D_00556438;
extern s32 D_0055643C;
extern s8 D_0055F920;
extern M2C_UNK D_0065E980;
extern M2C_UNK func_00264B88;
extern M2C_UNK func_0026E9A8;

void func_002649B0(void *arg0) {
    s32 temp_2;
    void *var_4;
    void *var_4_2;

    if (D_00556438 == 0) {
        var_4 = func_00317658(D_0055F9C0, D_0055F920, 1);
        if (var_4 != NULL) {
            do {
                if ((D_00556438 == 0) && (((((u64) M2C_FIELD(var_4, u64 *, 0x1378) >> 0x29) ^ 1) & 1) == 1)) {
                    D_00556438 = M2C_FIELD(M2C_FIELD(var_4, void **, 0x2C), s32 *, 0x208);
                }
                var_4 = M2C_FIELD(var_4, void **, 0x14);
            } while (var_4 != NULL);
        }
        if (D_00556438 != 0) {
            goto block_9;
        }
    } else {
block_9:
        if (D_00556430 == 0) {
            D_00556430 = func_003BCAF0(&D_0065E980, D_00556438);
        }
    }
    if (D_0055643C == 0) {
        var_4_2 = func_00317658(D_0055F9C0, D_0055F920, 1);
        if (var_4_2 != NULL) {
            do {
                if ((D_0055643C == 0) && ((((u64) M2C_FIELD(var_4_2, u64 *, 0x1378) >> 0x29) & 0xFF & 1) == 1)) {
                    D_0055643C = M2C_FIELD(M2C_FIELD(var_4_2, void **, 0x2C), s32 *, 0x208);
                }
                var_4_2 = M2C_FIELD(var_4_2, void **, 0x14);
            } while (var_4_2 != NULL);
        }
        if (D_0055643C != 0) {
            goto block_20;
        }
    } else {
block_20:
        if (D_00556434 == 0) {
            D_00556434 = func_003BCAF0(&D_0065E980, D_0055643C);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        temp_2 = func_00480560(func_004BD7E0(0x3D0, 0x79));
        M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
        func_00481928(temp_2, &func_0026E9A8, arg0);
        func_00480518(M2C_FIELD(arg0, s32 *, 0xC) + 0x40, &func_00264B88, arg0);
    }
}
