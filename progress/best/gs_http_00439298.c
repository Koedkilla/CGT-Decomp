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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 gs_http_00439018();                             /* extern */
s32 gs_http_004390e0();                             /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_00610170;

s32 gs_http_00439298(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x100);
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, s32 *, 0xC) == 0) {
            return gs_http_00439018();
        }
        return gs_http_004390e0();
    }
    func_003543E8(&D_006100E8, 0x20C, &D_00610170);
    return 0;
}
