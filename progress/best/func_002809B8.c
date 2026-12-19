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

s32 func_00181698();                                /* extern */
s32 func_001816D8();                                /* extern */
s32 func_001817A8();                                /* extern */
M2C_UNK func_00182DC8(s32);                         /* extern */
M2C_UNK func_001910C8(M2C_UNK *);                   /* extern */
M2C_UNK func_002728F0(s32, M2C_UNK);                /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_003EAC40();                                /* extern */
extern s32 D_005523CC;
extern s32 D_005523D0;
extern s32 D_005564F4;
extern s32 D_0055663C;
extern s32 D_00556640;
extern void *D_005627C8;
extern M2C_UNK D_0062B940;
extern s32 D_006335A0;

void func_002809B8(void) {
    M2C_UNK var_5;
    s32 temp_16;
    s32 temp_2;
    void *temp_2_2;

    temp_16 = D_0055663C;
    if (temp_16 == 1) {
        temp_2 = func_001816D8();
        switch (temp_2) {                           /* irregular */
        default:
            if (temp_2 != temp_16) {
                goto block_20;
            }
            if (D_005523CC != temp_16) {
                if (func_00181698() == temp_16) {
                    var_5 = 0x8E9E69B0;
                    goto block_27;
                }
                func_003BC678(D_006335A0, 0x50DC7FF1, 4);
                temp_2_2 = M2C_FIELD(D_005627C8, void **, 0xB8);
                if ((temp_2_2 != NULL) && ((((s64) (M2C_FIELD(temp_2_2, s64 *, 0x238) << 0x1C) >> 0x20) & 1) == temp_16)) {
                    if (func_001817A8() == 0) {
                        if (M2C_FIELD(D_005627C8, s32 *, 0xCC) == 0) {
                            var_5 = 0xA1E8F5EF;
                            goto block_27;
                        }
                    }
                }
            } else {
block_17:
                func_00182DC8(D_005523D0);
            }
            break;
        case 2:
            if (D_005523CC == temp_16) {
                goto block_17;
            }
            break;
        case 3:
            func_002728F0(D_005564F4, 0x14);
            var_5 = 0x692031E5;
            goto block_27;
        }
    } else {
block_20:
        if (D_00556640 == 0) {
            if (func_003EAC40() == 1) {
                func_001910C8(&D_0062B940);
            } else {
                func_003BC678(D_006335A0, 0xDC2FDC5C, 4);
            }
            D_00556640 = 1;
        } else if (D_0055663C == 0) {
            var_5 = 0x37BDD2FF;
block_27:
            func_003BC678(D_006335A0, var_5, 4);
        } else {
            func_003BC678(D_006335A0, 0xF23EA323, 4);
            D_0055663C = 1;
        }
    }
}
