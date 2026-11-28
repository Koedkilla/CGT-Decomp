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

M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK func_0045B040;
extern M2C_UNK gs_peer_0045aaa0;
extern M2C_UNK gs_peer_0045ac70;
extern M2C_UNK gs_peer_0045ad30;
extern M2C_UNK gs_peer_0045aec0;
extern M2C_UNK gs_peer_0045b0b0;
extern M2C_UNK gs_peer_0045b170;
extern M2C_UNK gs_peer_0045b258;
extern M2C_UNK gs_peer_0045b2f0;
extern M2C_UNK gs_peer_0045b378;

void func_0045B3F0(s32 arg0, void *arg1) {
    func_004C7374(arg1, 0, 0x30);
    M2C_FIELD(arg1, s32 *, 0x2C) = arg0;
    M2C_FIELD(arg1, M2C_UNK **, 0x18) = &gs_peer_0045b378;
    M2C_FIELD(arg1, M2C_UNK **, 0) = &gs_peer_0045aaa0;
    M2C_FIELD(arg1, M2C_UNK **, 4) = &gs_peer_0045ac70;
    M2C_FIELD(arg1, M2C_UNK **, 8) = &gs_peer_0045ad30;
    M2C_FIELD(arg1, M2C_UNK **, 0xC) = &gs_peer_0045aec0;
    M2C_FIELD(arg1, M2C_UNK **, 0x10) = &func_0045B040;
    M2C_FIELD(arg1, M2C_UNK **, 0x14) = &gs_peer_0045b0b0;
    M2C_FIELD(arg1, M2C_UNK **, 0x24) = &gs_peer_0045b170;
    M2C_FIELD(arg1, M2C_UNK **, 0x28) = &gs_peer_0045b258;
    M2C_FIELD(arg1, M2C_UNK **, 0x1C) = &gs_peer_0045b2f0;
}
