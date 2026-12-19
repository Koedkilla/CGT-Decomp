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

M2C_UNK func_002F8B38(s32, M2C_UNK);                /* extern */
M2C_UNK func_002FEC48(s32, M2C_UNK);                /* extern */
M2C_UNK func_0032CE00(s32);                         /* extern */
M2C_UNK func_0040BF28(s32);                         /* extern */
M2C_UNK func_00417CD0(s32);                         /* extern */
M2C_UNK func_00418108(s32);                         /* extern */
M2C_UNK func_004BF950();                            /* extern */
extern s32 D_0055F958;
extern s32 D_0055F95C;
extern s32 D_0055F960;
extern s32 D_0055F964;
extern s32 D_0055F968;
extern s32 D_0055F980;
extern s32 D_0055F994;
extern s32 D_0055F9B0;
extern M2C_UNK D_0055F9B8;

void func_0031C8E0(void) {
    s32 temp_3;
    s32 var_17;

    func_0040BF28(D_0055F994);
    func_00418108(D_0055F95C);
    func_00418108(D_0055F964);
    func_00418108(D_0055F960);
    if (D_0055F968 != 0) {
        func_00418108(D_0055F968);
    }
    var_17 = 0;
    func_00417CD0(D_0055F958);
    func_004BF950();
    func_002F8B38(D_0055F980, 0);
    func_002FEC48(D_0055F980, 0x81);
    func_0032CE00(D_0055F9B0);
    do {
        temp_3 = var_17 * 4;
        var_17 += 1;
        func_0032CE00(*(temp_3 + &D_0055F9B8));
    } while (var_17 < 2);
}
