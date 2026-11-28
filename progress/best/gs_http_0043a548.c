/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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
M2C_UNK func_004395B8(void *);                      /* extern */
s32 gs_http_00439c68();                             /* extern */
M2C_UNK gs_http_00453630(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK gs_http_004536b0(void *);                   /* extern */
extern M2C_UNK D_006105D8;
extern M2C_UNK D_006106F0;

void gs_http_0043a548(void *arg0) {
    s32 temp_18;
    s32 temp_2;

    temp_18 = M2C_FIELD(arg0, s32 *, 0x10C);
    temp_2 = gs_http_00439c68();
    if (temp_2 != 0) {
        if (temp_18 != M2C_FIELD(arg0, s32 *, 0x10C)) {
            gs_http_004536b0(arg0);
        }
        if (temp_2 == 1) {
            func_004395B8(arg0);
            M2C_FIELD(arg0, s32 *, 0x10) = 4;
            gs_http_00453630(arg0, 0, 0);
        }
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xC0) == 0) || (M2C_FIELD(arg0, s32 *, 0x34) == 0)) {
        func_003543E8(&D_006105D8, 0x187, &D_006106F0);
    }
    func_004395B8(arg0);
}
