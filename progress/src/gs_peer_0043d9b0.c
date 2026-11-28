/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00298D68(s32);                         /* extern */
M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0042AEF8();                            /* extern */
M2C_UNK func_004CA1E8(void *);                      /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610EC0;
extern M2C_UNK D_00610ED0;

void gs_peer_0043d9b0(void **arg0) {
    void *temp_16;

    if (arg0 == NULL) {
        func_003543E8(&D_00610E80, 0x64, &D_00610EC0);
    }
    if (*arg0 == NULL) {
        func_003543E8(&D_00610E80, 0x65, &D_00610ED0);
    }
    temp_16 = *arg0;
    func_004CA1E8(M2C_FIELD(temp_16, void **, 0x20));
    func_004CA1E8(M2C_FIELD(temp_16, void **, 0x24));
    func_004CA1E8(M2C_FIELD(temp_16, void **, 8));
    if (M2C_FIELD(temp_16, s32 *, 0x34) != 0) {
        func_00298D68(M2C_FIELD(temp_16, s32 *, 0x2C));
        func_0042AEF8();
    }
    func_004CA1E8(temp_16);
}
