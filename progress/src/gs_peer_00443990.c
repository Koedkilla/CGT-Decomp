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
M2C_UNK gs_peer_004425b8(void *);                   /* extern */
M2C_UNK gs_peer_00442ac8(void *, M2C_UNK, M2C_UNK *); /* extern */
s32 gs_peer_004438c8(void *, s32);                  /* extern */
M2C_UNK gs_peer_00454188(void *, M2C_UNK);          /* extern */
s32 gs_peer_00454558(void *, s32);                  /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;
extern M2C_UNK D_006119C0;

void gs_peer_00443990(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        func_003543E8(&D_00611850, 0x1DD, &D_00611888);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x18D4) == 2) && (M2C_FIELD(arg0, s32 *, 0x38C) == 0) && (gs_peer_004438c8(arg0, arg1) > 0)) {
        gs_peer_004425b8(arg0);
        gs_peer_00442ac8(arg0, 2, &D_006119C0);
        if (gs_peer_00454558(arg0, arg1) == 0) {
            gs_peer_00454188(arg0, 0);
        }
    }
}
