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
s32 func_0043D330(void *);                          /* extern */
M2C_UNK gs_peer_00442ac8(void *, u32, s32);         /* extern */
M2C_UNK gs_peer_00454188(void *, M2C_UNK);          /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;
extern M2C_UNK D_006109B0;
extern M2C_UNK D_00610AF0;

void func_0043C638(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_3;
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0x786, &D_00610840);
    }
    var_2 = arg1 < 3U;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        func_003543E8(&D_006107F8, 0x787, &D_006109B0);
        var_2 = arg1 < 3U;
    }
    if (var_2 == 0) {
        func_003543E8(&D_006107F8, 0x789, &D_00610AF0);
    }
    if (M2C_FIELD(arg0, s8 *, 0x60) != 0) {
        temp_3 = arg1 * 4;
        if ((M2C_FIELD(arg0, s32 *, 0x48) != 0) && ((M2C_FIELD((arg0 + temp_3), s32 *, 0x384) != 0) || (M2C_FIELD((arg0 + temp_3), s32 *, 0x390) != 0))) {
            gs_peer_00442ac8(arg0, arg1, arg2);
            if ((arg1 == 2) && (func_0043D330(arg0) != 0)) {
                gs_peer_00454188(arg0, 1);
            }
        }
    }
}
