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
M2C_UNK gs_chat_0044f228(s32, void *, s8 *, s32);   /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;
extern M2C_UNK D_00610848;
extern M2C_UNK D_00610850;
extern M2C_UNK D_006109B0;
extern M2C_UNK D_00610AF0;
extern M2C_UNK D_00610BF0;

void func_0043CD28(void *arg0, u32 arg1, s8 *arg2, s32 arg3) {
    s32 var_2;
    s32 var_3;

    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0xA62, &D_00610840);
    }
    var_2 = arg1 < 3U;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        func_003543E8(&D_006107F8, 0xA63, &D_006109B0);
        var_2 = arg1 < 3U;
    }
    var_3 = arg1 * 4;
    if (var_2 == 0) {
        func_003543E8(&D_006107F8, 0xA65, &D_00610AF0);
        var_3 = arg1 * 4;
    }
    if ((M2C_FIELD((arg0 + var_3), s32 *, 0x390) == 0) && (M2C_FIELD((arg0 + var_3), s32 *, 0x384) == 0)) {
        func_003543E8(&D_006107F8, 0xA66, &D_00610BF0);
    }
    if (arg2 == NULL) {
        func_003543E8(&D_006107F8, 0xA67, &D_00610848);
    }
    if (*arg2 == 0) {
        func_003543E8(&D_006107F8, 0xA68, &D_00610850);
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        gs_chat_0044f228(M2C_FIELD(arg0, s32 *, 0), arg0 + ((arg1 * 0x101) + 0x80), arg2, arg3);
    }
}
