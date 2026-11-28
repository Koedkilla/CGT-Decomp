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

void *func_002D0D18(s32, s32);                      /* extern */
M2C_UNK func_002D0EF0(void *, s32, void *, M2C_UNK, s32, s32, s32, s32, M2C_UNK *, s32); /* extern */
M2C_UNK func_002D12D0(void *, s32, s32, void *, M2C_UNK, s32, s32, s32, s32, M2C_UNK *, s32); /* extern */
s32 func_0040D738(void *);                          /* extern */
M2C_UNK func_004C7848(M2C_UNK *, s32);              /* extern */
M2C_UNK func_004C9058(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern s32 D_0056167C;
extern M2C_UNK D_006011F0;

void *func_002F84E0(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    M2C_UNK sp20;
    s32 temp_6;
    void *temp_17;

    temp_17 = func_002D0D18(D_0056167C, arg_sp0);
    if (arg1 == 0) {
        func_004C9058(&sp20, &D_006011F0, M2C_FIELD(arg0, s32 *, 0x7C), func_0040D738(arg2));
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (M2C_FIELD(arg0, s32 *, 0x7C) + 1);
    } else {
        func_004C7848(&sp20, arg1);
    }
    temp_6 = M2C_FIELD(arg2, s32 *, 0x1F0);
    if (temp_6 != 0) {
        func_002D12D0(temp_17, arg7, temp_6, arg2, 0, arg3, arg4, arg5, arg6, &sp20, 0);
    } else {
        func_002D0EF0(temp_17, arg7, arg2, 0, arg3, arg4, arg5, arg6, &sp20, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x210) != 0) {
        M2C_FIELD(temp_17, void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 0xA0);
        M2C_FIELD(arg0, void **, 0xA0) = temp_17;
    } else {
        M2C_FIELD(temp_17, void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 0x94);
        M2C_FIELD(arg0, void **, 0x94) = temp_17;
    }
    return temp_17;
}
