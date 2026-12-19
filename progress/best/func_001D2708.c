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

M2C_UNK func_002D4D88(void *, s32, s32, s32, f32);  /* extern */
M2C_UNK func_002D4DC0(void *, M2C_UNK);             /* extern */
s32 func_002F8188(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004BCF28();                            /* extern */
s32 func_004BCF30();                                /* extern */
M2C_UNK func_004BCF38(s32);                         /* extern */
extern M2C_UNK D_00554488;
extern M2C_UNK D_005544A0;
extern void *D_0055F980;

void func_001D2708(void *arg0) {
    M2C_UNK *var_19;
    s32 *temp_6;
    s32 *temp_6_2;
    s32 temp_16;
    s32 temp_30;
    s32 var_18;
    s32 var_20;
    s32 var_21;
    s32 var_3;
    void *temp_2;

    temp_30 = func_004BCF30();
    func_004BCF28();
    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0xB4);
    var_3 = 0;
    if (temp_2 != NULL) {
        var_3 = !(((s32) M2C_FIELD(temp_2, s32 *, 0x14) >> 0xA) & 1) ? 0 : 1;
    }
    var_21 = 0;
    if (var_3 != 0) {
loop_4:
        var_18 = 0;
        var_20 = 0;
        if ((M2C_FIELD(arg0, u64 *, 0x1378) >> 0x29) & 0xFF & 1) {
            var_19 = &D_005544A0;
        } else {
            var_19 = &D_00554488;
        }
        temp_16 = var_21 * 4;
        temp_6 = var_19 + 8 + temp_16;
        if (((*temp_6 == 0) || (M2C_FIELD(D_0055F980, s32 *, 0x25C) = 2, var_18 = func_002F8188(D_0055F980, 2, *temp_6, 1, 0, 1), (var_18 != 0))) && ((temp_6_2 = var_19 + 0x10 + temp_16, (*temp_6_2 == 0)) || (M2C_FIELD(D_0055F980, s32 *, 0x25C) = 2, var_20 = func_002F8188(D_0055F980, 2, *temp_6_2, 1, 0, 1), (var_20 != 0)))) {
            if (var_18 != 0) {
                func_002D4D88(M2C_FIELD(arg0, void **, 0x2C), var_21, var_18, var_20, *(var_19 + temp_16));
                func_002D4DC0(M2C_FIELD(arg0, void **, 0x2C), 1);
                M2C_FIELD(arg0, u64 *, 0x1378) = (u64) (M2C_FIELD(arg0, u64 *, 0x1378) | (0x8000 << 0x1D));
            }
            var_21 += 1;
            if (var_21 < 2) {
                goto loop_4;
            }
        }
        func_004BCF38(temp_30);
    }
}
