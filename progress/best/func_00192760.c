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

M2C_UNK func_00193070(void *, s32, s32, M2C_UNK, u32, M2C_UNK); /* extern */
s32 func_00193798(void *);                          /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;
extern u32 D_00833628;

void func_00192760(void) {
    s32 temp_2;
    s32 temp_6;
    s32 var_2;
    s32 var_3;
    u32 *var_5;
    u32 temp_4;
    u32 var_8;
    void *temp_3;
    void *var_16;

    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_16 != NULL) {
        do {
            if ((func_00193798(var_16) == 1) && !(*M2C_FIELD(var_16, s32 **, 0x2C) & 0x20000)) {
                temp_2 = M2C_FIELD(M2C_FIELD(var_16, void **, 0x20), s32 *, 0xA8);
                var_3 = 0;
                if ((temp_2 == 0) || (temp_2 == 2) || (((u64) M2C_FIELD(var_16, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
                    var_3 = 1;
                }
                if (var_3 != 0) {
                    var_8 = 0;
                    var_5 = &D_00833628;
loop_10:
                    temp_4 = *var_5;
                    temp_6 = 1 << var_8;
                    switch (temp_4) {               /* irregular */
                    case 0x0:
                        var_8 += 1;
block_23:
                        var_5 += 4;
                        if (var_8 < 6U) {
                            goto loop_10;
                        }
                        break;
                    default:
                        if ((u16) M2C_FIELD(M2C_FIELD(var_16, void **, 0x8F4), u16 *, 0xA) < temp_4) {
                            var_8 += 1;
                            goto block_23;
                        }
                    case 0xF423F:
                        temp_3 = M2C_FIELD(var_16, void **, 0x8F4);
                        if (temp_3 == NULL) {
                            var_2 = 0;
                        } else {
                            var_2 = (M2C_FIELD(temp_3, s32 *, 0x34) & temp_6) == temp_6;
                        }
                        var_8 += 1;
                        if (var_2 == 0) {
                            M2C_FIELD(temp_3, s32 *, 0x38) = temp_6;
                            func_00193070(temp_3, temp_6, temp_6, 0xF423F, var_8, 1);
                        } else {
                            goto block_23;
                        }
                        break;
                    }
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
}
