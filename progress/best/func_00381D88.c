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

M2C_UNK func_003864B8(M2C_UNK *);                   /* extern */
extern M2C_UNK D_005E0640;
extern M2C_UNK D_0064AFB8;

void func_00381D88(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        func_003864B8(&D_0064AFB8);
        M2C_FIELD(&D_0064AFB8, s32 *, 0x38) = 1;
        M2C_FIELD(&D_0064AFB8, M2C_UNK **, 0x30) = &D_005E0640;
        M2C_FIELD(&D_0064AFB8, s32 *, 0x5C) = 0;
        M2C_FIELD(&D_0064AFB8, s32 *, 0x34) = 0;
    }
}
