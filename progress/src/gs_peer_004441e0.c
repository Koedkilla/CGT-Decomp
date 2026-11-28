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
M2C_UNK func_00447C00(void *);                      /* extern */
M2C_UNK func_0044AE10(void *);                      /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;

void gs_peer_004441e0(void *arg0) {
    if (arg0 == NULL) {
        func_003543E8(&D_00611850, 0x358, &D_00611888);
    }
    if (M2C_FIELD(arg0, s32 *, 0xBA0) != 0) {
        func_0044AE10(arg0 + 0xBA4);
        func_0044AE10(arg0 + 0x1170);
        func_00447C00(arg0 + 0x173C);
        func_0044AE10(arg0 + 0x18D8);
        func_00447C00(arg0 + 0x1EA4);
    }
}
