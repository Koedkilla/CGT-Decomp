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
M2C_UNK func_00447708(void *);                      /* extern */
M2C_UNK func_00449798(void *);                      /* extern */
M2C_UNK gs_peer_0045a298(void *, M2C_UNK);          /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;
extern M2C_UNK D_006118B0;

void gs_peer_004434e0(void *arg0) {
    if (arg0 == NULL) {
        func_003543E8(&D_00611850, 0x100, &D_00611888);
    }
    if ((M2C_FIELD(arg0, s32 *, 0xBA0) != 0) || (func_003543E8(&D_00611850, 0x103, &D_006118B0), (M2C_FIELD(arg0, s32 *, 0xBA0) != 0))) {
        func_00449798(arg0 + 0xBA4);
        func_00447708(arg0 + 0x173C);
        gs_peer_0045a298(arg0, 3);
    }
}
