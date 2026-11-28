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

M2C_UNK func_003ED8D8(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_003F50B8(void *, void *, M2C_UNK);     /* extern */
extern s32 D_00563FC8;

s32 func_003E6A70(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 var_6;
    void *temp_3;
    void *var_5;

    temp_17 = M2C_FIELD(arg0, s32 *, 0xD4);
    if ((arg1 != temp_17) || (arg2 != 0)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x338) = 0;
        M2C_FIELD(arg0, s32 *, 0xD4) = arg1;
        switch (arg1) {
        case 1:
            var_6 = 0x44;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x1AC) = 1;
block_16:
            if (M2C_FIELD(arg0, s32 *, 0x1AC) != var_6) {
                M2C_FIELD(arg0, s32 *, 0x1AC) = var_6;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 7, var_6);
            }
            break;
        case 11:
            if (M2C_FIELD(arg0, s32 *, 0x1AC) != 0x89) {
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0x89;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 7, 0x89);
            }
            if (M2C_FIELD(arg0, s32 *, 0x1B0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 8, 0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x1A4) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 5, 0);
            }
            break;
        case 3:
        case 25:
            var_6 = 0x44;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x1AC) = 3;
            goto block_16;
        case 2:
            var_6 = 0x44;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x1AC) = 3;
            goto block_16;
        case 12:
        case 36:
            var_6 = 0x48;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x1AC) = 3;
            goto block_16;
        case 26:
            var_6 = 0x48;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x1AC) = 3;
            goto block_16;
        case 13:
            var_6 = 0x48;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x1AC) = 3;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x338) = 1;
            goto block_16;
        case 6:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x1AC) = 0;
            if (M2C_FIELD(arg0, s32 *, 0x1AC) != 0x44) {
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0x44;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 7, 0x44);
            }
            break;
        case 27:
            temp_3 = M2C_FIELD(arg0, void **, 0x14);
            if (arg2 == 0) {
                M2C_FIELD(temp_3, s32 *, 0x1AC) = 3;
                if (M2C_FIELD(arg0, s32 *, 0x1AC) != 0x64) {
                    M2C_FIELD(arg0, s32 *, 0x1AC) = 0x64;
                    func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 7, 0x64);
                }
                if (M2C_FIELD(arg0, s32 *, 0x1B0) != 0x46) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 0x46;
                    func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 8, 0x46);
                }
                if (M2C_FIELD(arg0, s32 *, 0x1A0) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
                    func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 4, 0);
                }
                var_5 = M2C_FIELD(arg0, void **, 0x14) + 0xC0;
            } else {
                M2C_FIELD(temp_3, s32 *, 0x1AC) = 3;
                if (M2C_FIELD(arg0, s32 *, 0x1AC) != 0x64) {
                    M2C_FIELD(arg0, s32 *, 0x1AC) = 0x64;
                    func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 7, 0x64);
                }
                if (M2C_FIELD(arg0, s32 *, 0x1B0) != 0x14) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 0x14;
                    func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 8, 0x14);
                }
                if (M2C_FIELD(arg0, s32 *, 0x1A0) != 1) {
                    M2C_FIELD(arg0, s32 *, 0x1A0) = 1;
                    func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 4, 1);
                }
                var_5 = M2C_FIELD(arg0, void **, 0x14) + 0x100;
            }
            func_003F50B8(M2C_FIELD(arg0, void **, 0x14), var_5, 1);
            break;
        case 28:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x1AC) = 3;
            if (M2C_FIELD(arg0, s32 *, 0x1AC) != 0x68) {
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0x68;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 7, 0x68);
            }
            if (M2C_FIELD(arg0, s32 *, 0x1B0) != 0xFF) {
                M2C_FIELD(arg0, s32 *, 0x1B0) = 0xFF;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 8, 0xFF);
            }
            break;
        case 4:
        case 29:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x1AC) = 3;
            if (M2C_FIELD(arg0, s32 *, 0x1AC) != 0x68) {
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0x68;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 7, 0x68);
            }
            if (M2C_FIELD(arg0, s32 *, 0x1B0) != D_00563FC8) {
                M2C_FIELD(arg0, s32 *, 0x1B0) = (s32) D_00563FC8;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 8, D_00563FC8);
            }
            break;
        case 35:
            if (M2C_FIELD(arg0, s32 *, 0x1AC) != 0x54) {
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0x54;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 7, 0x54);
            }
            break;
        case 14:
            if (M2C_FIELD(arg0, s32 *, 0x1AC) != 0x48) {
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0x48;
                func_003ED8D8(M2C_FIELD(arg0, void **, 0x14), 7, 0x48);
            }
            break;
        }
    }
    return temp_17;
}
