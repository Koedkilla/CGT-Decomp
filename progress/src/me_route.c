/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_002AFBD0();                            /* extern */
M2C_UNK func_002AFD38(M2C_UNK *);                   /* extern */
M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_0055CF50;
extern M2C_UNK D_0055CF58;
extern M2C_UNK D_0055CF70;
extern M2C_UNK D_0055CF80;
extern s32 D_0055D000;

void me_route(void) {
    func_004C7374(&D_0055CF58, 0, 0x18);
    func_004C7374(&D_0055CF80, 0, 0x80);
    func_004C7374(&D_0055CF70, 0, 0xA);
    D_0055CF50 = 0;
    D_0055D000 = 0;
    func_002AFBD0();
    func_002AFD38(&D_0055CF80);
}
