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
M2C_UNK gs_peer_00454188(void *, M2C_UNK);          /* extern */
extern M2C_UNK D_006135A0;
extern M2C_UNK D_006135E0;

void gs_peer_004543f0(void *arg0) {
    s32 temp_16;
    void *temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006135A0, 0xA3, &D_006135E0);
    }
    if (func_0043D330(arg0) != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x1EF0);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x10) = 0;
        }
        temp_16 = M2C_FIELD(arg0, s32 *, 0x398);
        M2C_FIELD(arg0, s32 *, 0x398) = 0;
        gs_peer_00454188(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x398) = temp_16;
    }
}
