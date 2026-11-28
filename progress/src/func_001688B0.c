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

M2C_UNK func_002DF248(s32);                         /* extern */
M2C_UNK func_00304270(s32);                         /* extern */
M2C_UNK func_00306CB8(s32);                         /* extern */
M2C_UNK func_0030EE58(s32);                         /* extern */
M2C_UNK func_003105E0(s32);                         /* extern */
M2C_UNK func_0032ABF0(s32);                         /* extern */
M2C_UNK func_003355C0(s32);                         /* extern */
M2C_UNK func_00342788(s32);                         /* extern */
M2C_UNK func_0035D130(s32);                         /* extern */
M2C_UNK func_0040C010(s32);                         /* extern */
M2C_UNK func_00417C70(s32);                         /* extern */
M2C_UNK func_00417E08(s32);                         /* extern */
extern s32 D_0055F958;
extern s32 D_0055F95C;
extern s32 D_0055F960;
extern s32 D_0055F964;
extern s32 D_0055F968;
extern s32 D_0055F984;
extern s32 D_0055F994;
extern s32 D_0055F998;
extern s32 D_0055F99C;
extern s32 D_0055F9C4;
extern s32 D_0055F9F8;
extern s32 D_0055F9FC;
extern s32 D_0055FA00;
extern s32 D_0055FA10;
extern s32 D_0055FA28;

void func_001688B0(void) {
    if (D_0055F9F8 != 0) {
        func_0032ABF0(D_0055F9F8);
    }
    if (D_0055F9FC != 0) {
        func_00306CB8(D_0055F9FC);
    }
    if (D_0055FA00 != 0) {
        func_0035D130(D_0055FA00);
    }
    if (D_0055F998 != 0) {
        func_003355C0(D_0055F998);
    }
    if (D_0055F9C4 != 0) {
        func_00342788(D_0055F9C4);
    }
    if (D_0055F99C != 0) {
        func_00304270(D_0055F99C);
    }
    if (D_0055F994 != 0) {
        func_0040C010(D_0055F994);
    }
    if (D_0055F95C != 0) {
        func_00417E08(D_0055F95C);
    }
    if (D_0055F964 != 0) {
        func_00417E08(D_0055F964);
    }
    if (D_0055F960 != 0) {
        func_00417E08(D_0055F960);
    }
    if (D_0055F968 != 0) {
        func_00417E08(D_0055F968);
    }
    if (D_0055F958 != 0) {
        func_00417C70(D_0055F958);
    }
    if (D_0055F984 != 0) {
        func_002DF248(D_0055F984);
    }
    if (D_0055FA10 != 0) {
        func_003105E0(D_0055FA10);
    }
    if (D_0055FA28 != 0) {
        func_0030EE58(D_0055FA28);
    }
}
