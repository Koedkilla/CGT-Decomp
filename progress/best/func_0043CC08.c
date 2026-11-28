/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK gs_chat_0044ef68(s32, s8 *, s8 *, u32);     /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;
extern M2C_UNK D_00610848;
extern M2C_UNK D_00610850;
extern M2C_UNK D_006109B0;
extern M2C_UNK D_00610B48;

void func_0043CC08(void *arg0, s8 *arg1, s8 *arg2, u32 arg3) {
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0xA13, &D_00610840);
    }
    var_2 = arg3 < 3U;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        func_003543E8(&D_006107F8, 0xA14, &D_006109B0);
        var_2 = arg3 < 3U;
    }
    if (var_2 == 0) {
        func_003543E8(&D_006107F8, 0xA16, &D_00610B48);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006107F8, 0xA17, &D_00610848);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_006107F8, 0xA18, &D_00610850);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x48) != 0) && (arg2 != NULL) && (*arg2 != 0)) {
        gs_chat_0044ef68(M2C_FIELD(arg0, s32 *, 0), arg1, arg2, arg3);
    }
}
