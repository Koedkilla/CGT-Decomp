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

M2C_UNK func_00386300(M2C_UNK *);                   /* extern */
extern M2C_UNK D_005E0800;
extern M2C_UNK D_0064D2C8;

void func_003842B0(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        func_00386300(&D_0064D2C8);
        M2C_FIELD(&D_0064D2C8, s32 *, 0x1450) = 0;
        M2C_FIELD(&D_0064D2C8, s32 *, 0x1440) = 0;
        M2C_FIELD(&D_0064D2C8, M2C_UNK **, 0x20) = &D_005E0800;
        M2C_FIELD(&D_0064D2C8, s32 *, 0x144C) = 0;
    }
}
