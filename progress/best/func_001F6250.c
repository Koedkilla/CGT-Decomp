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

M2C_UNK func_00164D30(void *, void *);              /* extern */
M2C_UNK func_00164DA8(void *, void *);              /* extern */
M2C_UNK func_001D5F38(void *, M2C_UNK);             /* extern */
M2C_UNK func_001F8C98(void *);                      /* extern */
M2C_UNK func_0022C6C0(void *, s32);                 /* extern */
M2C_UNK func_0022F328(void *);                      /* extern */
M2C_UNK func_0022F6F0(void *);                      /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;

void func_001F6250(void *arg0) {
    s32 temp_2;
    s32 var_2;
    u8 temp_3;
    void *temp_17;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    if (M2C_FIELD(arg0, s32 *, 0x440) == 9) {
        temp_3 = M2C_FIELD(arg0, u8 *, 0x11);
        var_2 = temp_3 != D_0055F920;
        if ((temp_3 ^ D_0055F920) == 0) {
            temp_2 = M2C_FIELD(arg0, s32 *, 0x45C);
            M2C_FIELD(arg0, s32 *, 0x450) = temp_2;
            if (temp_2 == 2) {
                temp_17 = M2C_FIELD(arg0, void **, 0x8A8);
                if (temp_17 == NULL) {
                    func_0022F328(arg0);
                    func_001F8C98(arg0);
                }
                temp_4 = M2C_FIELD(arg0, void **, 0x8A4);
                if (temp_4 != NULL) {
                    func_00164DA8(temp_4, arg0);
                }
                if (M2C_FIELD(arg0, void **, 0x8A4) != temp_17) {
                    M2C_FIELD(arg0, s32 *, 0xA00) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                }
                M2C_FIELD(arg0, void **, 0x8A4) = temp_17;
                if (temp_17 != NULL) {
                    func_001D5F38(arg0, 1);
                    func_00164D30(temp_17, arg0);
                    M2C_FIELD(arg0, s64 *, 0x770) = (s64) (M2C_FIELD(arg0, s64 *, 0x770) | (0x8000 << 0x24));
                    temp_4_2 = M2C_FIELD(temp_17, void **, 0x864);
                    if (temp_4_2 != NULL) {
                        M2C_FIELD(temp_4_2, s64 *, 0x140) = (s64) (M2C_FIELD(temp_4_2, s64 *, 0x140) | 4);
                    }
                }
            }
            var_2 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x450) == 9) {
                goto block_13;
            }
        } else {
block_13:
            M2C_FIELD(arg0, s32 *, 0x450) = var_2;
        }
    }
    switch (M2C_FIELD(arg0, s32 *, 0x450)) {        /* irregular */
    case 4:
        if (M2C_FIELD(arg0, s32 *, 0x1E4) == 0) {
        case 0:
            func_0022F6F0(arg0);
            return;
        }
block_23:
        M2C_FIELD(arg0, s32 *, 0x450) = 1;
    default:
block_25:
        func_0022C6C0(arg0, M2C_FIELD(arg0, s32 *, 0x450));
        return;
    case 2:
        temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x12C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x128)) == 0) {
        case 7:
            goto block_23;
        }
        goto block_25;
    }
}
