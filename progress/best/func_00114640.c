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

M2C_UNK func_00107F20();                            /* extern */
s32 func_00109AA8();                                /* extern */
M2C_UNK func_00109DC0(s32, void *);                 /* extern */
M2C_UNK func_0010AC40(s32, s32);                    /* extern */
M2C_UNK func_00110908(s32, s32);                    /* extern */
M2C_UNK func_00110918(s32, M2C_UNK);                /* extern */
M2C_UNK func_00110EA0(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_001157A0(s32, M2C_UNK *); /* extern */
extern M2C_UNK D_111BA20;
extern M2C_UNK D_F90B80;

void func_00114640(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(&D_F90B80, s32 *, 0x5C60) != 0) {
        if (M2C_FIELD(&D_F90B80, s32 *, 0x404) != 0) {
            func_00110908(0, 0);
            func_00110918(arg0, 0);
            func_0010AC40(-arg1, -arg2);
        } else {
            func_00110908(arg1, arg2);
        }
        if (func_00109AA8() == 0) {
            func_00110EA0(arg0);
        } else {
            func_00109DC0(arg0, (M2C_FIELD(&D_F90B80, s32 *, 0x5BD0) * 0xE90) + (&D_F90B80 + 0x470));
        }
        if (M2C_FIELD(&D_F90B80, s32 *, 0x404) == 0) {
            func_00107F20();
            ovl_netgui_a_func_001157A0(arg0, &D_111BA20);
        }
    }
}
