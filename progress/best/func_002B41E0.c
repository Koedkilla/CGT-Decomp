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

M2C_UNK func_0029F868(s32);                         /* extern */
M2C_UNK func_002A05C0(void *, s32, u8, void *);     /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002B4080(void *, s32, s32, void *);    /* extern */
void *func_002B4D18(s32, M2C_UNK, M2C_UNK);         /* extern */
extern u64 D_0055C9D0;
extern s32 D_0055D0C8;
extern s32 D_0055D0E4;
extern M2C_UNK D_005FD9F0;

s32 func_002B41E0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_18;
    s32 temp_4;
    s64 temp_2_2;
    u64 temp_3;
    u64 temp_4_2;
    u8 temp_2;
    u8 temp_3_2;
    void *temp_3_3;
    void *temp_7;
    void *var_16;
    void *var_17;

    var_16 = arg1;
    if (var_16 != NULL) {
        var_17 = M2C_FIELD(var_16, void **, 0x54);
        goto block_4;
    }
    var_17 = func_002B4D18(arg3 + 4, 1, 0);
    if (var_17 != NULL) {
        var_16 = M2C_FIELD(var_17, void **, 8);
block_4:
        if (var_17 != NULL) {
            if (var_16 != NULL) {
                temp_3 = M2C_FIELD(var_16, u64 *, 0x70);
                temp_7 = M2C_FIELD(var_16, void **, 0x30);
                if (((temp_3 == 0) || ((u64) D_0055C9D0 < temp_3)) && (M2C_FIELD(temp_7, u8 *, 1) == 0x12)) {
                    temp_2 = M2C_FIELD(temp_7, u8 *, 6);
                    if (temp_2 != 0) {
                        temp_3_2 = M2C_FIELD(arg0, u8 *, 0x39);
                        func_002A05C0(temp_7 + (M2C_FIELD(temp_7, u8 *, 5) + 8), arg4, (temp_2 >= temp_3_2) ? temp_3_2 : temp_2, temp_7);
                        return 1;
                    }
                }
                temp_18 = M2C_FIELD(var_17, s32 *, 0xC);
                temp_4 = func_002A48C8();
                M2C_FIELD(var_17, s32 *, 0xC) = arg2;
                func_002A4920(temp_4);
                if (temp_18 != 0) {
                    func_0029F868(temp_18);
                }
                temp_4_2 = M2C_FIELD(var_16, u64 *, 0x70);
                if (temp_4_2 != 0) {
                    M2C_FIELD(var_16, s32 *, 0x34) = (s32) (M2C_FIELD(var_16, s32 *, 0x34) & ~8);
                    if (M2C_FIELD(var_17, s64 *, 0x10) != 0) {
                        if (temp_4_2 != D_0055C9D0) {
                            goto block_22;
                        }
                    } else {
block_22:
                        M2C_FIELD(var_16, u64 *, 0x70) = D_0055C9D0;
                        temp_2_2 = M2C_FIELD(var_17, s64 *, 0x10);
                        M2C_FIELD(var_17, s64 *, 0x10) = (s64) (temp_2_2 + 1);
                        if (temp_2_2 < D_0055D0E4) {
                            temp_3_3 = M2C_FIELD(arg0, void **, 0xF0);
                            func_002B4080(arg0, *M2C_FIELD(var_16, s32 **, 0x4C) + 4, arg3 + 4, temp_3_3 + (M2C_FIELD(temp_3_3, u8 *, 5) + 8));
                        } else {
                            M2C_FIELD(var_16, s32 *, 0x34) = (s32) (M2C_FIELD(var_16, s32 *, 0x34) | 8);
                            M2C_FIELD(var_16, u64 *, 0x70) = (u64) (M2C_FIELD(var_16, u64 *, 0x70) + D_0055D0C8);
                            M2C_FIELD(var_17, s64 *, 0x10) = 0;
                        }
                    }
                }
                goto block_25;
            }
            goto block_9;
        }
        goto block_9;
    }
block_9:
    func_002A0890(7, &D_005FD9F0);
    func_0029F868(arg2);
block_25:
    return 0;
}
