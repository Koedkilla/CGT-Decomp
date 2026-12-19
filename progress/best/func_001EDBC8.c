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

M2C_UNK func_00164DA8(s32, void *);                 /* extern */
M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_001F8C98(void *);                      /* extern */
M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022F328(void *);                      /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;
extern M2C_UNK D_0055F9CC;

void func_001EDBC8(void *arg0, s32 arg1) {
    s32 sp20;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_6;
    s32 var_2;
    u64 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3_2;

    temp_4 = M2C_FIELD(arg0, u64 *, 0x1378);
    if (!((temp_4 >> 0x16) & 0xFF & 1)) {
        M2C_FIELD(arg0, u64 *, 0x1378) = (u64) ((temp_4 & 0xFFBFFFFF) | 0x400000);
    } else {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x440);
        switch (temp_3) {                           /* irregular */
        case 9:
            M2C_FIELD(arg0, s64 *, 0xFB8) = (s64) ((M2C_FIELD(arg0, s64 *, 0xFB8) & ~4) | 4);
        case 3:
            if ((M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) && !(M2C_FIELD(arg0, s64 *, 0x770) & (0x8000 << 0x1B))) {
                temp_6 = M2C_FIELD(arg0, s32 *, 0x40);
                temp_3_2 = M2C_FIELD(M2C_FIELD(&D_0055F9CC, void **, 0), void **, 0x4978);
                sp20 = temp_6;
                if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32 *, s32), 0x1F4)(M2C_FIELD(&D_0055F9CC, void **, 0) + M2C_FIELD(temp_3_2, s16 *, 0x1F0), &sp20, temp_6) == 0) {
                    if (arg1 != 0) {
                        var_2 = 0;
                        if (M2C_FIELD(arg0, s32 *, 0x970) == 0) {
                            var_2 = (M2C_FIELD(arg0, s32 *, 0x248) & 0x400000) != 0;
                        }
                        if (var_2 != 0) {
                            temp_2 = M2C_FIELD(M2C_FIELD(&D_0055F9CC, void **, -0x634), void **, 0x4978);
                            M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(M2C_FIELD(&D_0055F9CC, void **, -0x634) + M2C_FIELD(temp_2, s16 *, 0xE8), M2C_FIELD(arg0, s32 *, 0x34), 0x7B2, 0, M2C_FIELD(arg0, s32 *, 0x40), -1, 0, M2C_FIELD(&D_0055F9CC, void **, -0x634), 0, 0x3F800000);
                        } else {
                            temp_2_2 = M2C_FIELD(M2C_FIELD(&D_0055F9CC, void **, -0x634), void **, 0x4978);
                            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(M2C_FIELD(&D_0055F9CC, void **, -0x634) + M2C_FIELD(temp_2_2, s16 *, 0xE8), M2C_FIELD(arg0, s32 *, 0x34), 0xB19, 0, M2C_FIELD(arg0, s32 *, 0x40), -1, 0, M2C_FIELD(&D_0055F9CC, void **, -0x634), 0, 0x3F800000);
                        }
                    } else {
                        temp_2_3 = M2C_FIELD(arg0, s32 *, 0x34);
                        func_001F0068(arg0, 0x34F, 0x9F2, 0, 1, 0, 0, temp_2_3, temp_2_3, 1, 0xF, 0);
                    }
                }
            }
            break;
        case 2:
            if (arg1 == 0) {
                func_0022C6C0(arg0, 1);
                temp_2_4 = M2C_FIELD(arg0, void **, 0x4C);
                M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x158), 6);
                func_0022F328(arg0);
                func_001F8C98(arg0);
                temp_4_2 = M2C_FIELD(arg0, s32 *, 0x8A4);
                if (temp_4_2 == 0) {
                    M2C_FIELD(arg0, s32 *, 0x8A4) = 0;
                } else {
                    func_00164DA8(temp_4_2, arg0);
                    if (M2C_FIELD(arg0, s32 *, 0x8A4) != 0) {
                        M2C_FIELD(arg0, s32 *, 0xA00) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                    }
                    M2C_FIELD(arg0, s32 *, 0x8A4) = 0;
                }
            }
            break;
        }
    }
}
