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
s32 func_0043D390(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_004C9058(s32, M2C_UNK *, s32, s32);    /* extern */
extern M2C_UNK D_00610DD8;
extern M2C_UNK D_00610E18;
extern M2C_UNK D_00610E60;
extern M2C_UNK D_00610E68;
extern M2C_UNK D_00610E78;

void gs_peer_0043d718(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        func_003543E8(&D_00610DD8, 0xD3, &D_00610E18);
    }
    if (arg1 == 0) {
        func_003543E8(&D_00610DD8, 0xD4, &D_00610E60);
    }
    if (arg2 < 0) {
        func_003543E8(&D_00610DD8, 0xD5, &D_00610E68);
    }
    func_004C9058(arg0, &D_00610E78, func_0043D390(arg1, 0, 0), arg2);
}
