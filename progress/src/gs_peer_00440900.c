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
M2C_UNK func_004CC268(s8 *, s8 *);                  /* extern */
extern M2C_UNK D_00611430;
extern M2C_UNK D_00611488;
extern M2C_UNK D_00611490;
extern M2C_UNK D_006114A8;
extern M2C_UNK D_006114B0;

void gs_peer_00440900(s8 *arg0, s8 *arg1) {
    if (arg0 == NULL) {
        func_003543E8(&D_00611430, 0x43, &D_00611488);
    }
    if (*arg0 == 0) {
        func_003543E8(&D_00611430, 0x44, &D_00611490);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00611430, 0x45, &D_006114A8);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_00611430, 0x46, &D_006114B0);
    }
    func_004CC268(arg0, arg1);
}
