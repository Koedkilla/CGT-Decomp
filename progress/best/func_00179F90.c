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

s32 func_0016CE98(void *);                          /* extern */
s32 func_0016EF50(s32, u32, void *, M2C_UNK *);     /* extern */
M2C_UNK func_0016EFD0(s32, s32);                    /* extern */
M2C_UNK func_0017ABF0(void *);                      /* extern */
M2C_UNK func_0017AED0(void *);                      /* extern */
M2C_UNK func_0017AF80(void *);                      /* extern */
M2C_UNK func_0017B088(void *);                      /* extern */
M2C_UNK func_0017B808();                            /* extern */
s32 func_0017B868(void *, s32, s32);                /* extern */
M2C_UNK ovl_netgui_a_func_0017B1A8(void *);         /* extern */
extern M2C_UNK func_0017AA58;

void func_00179F90(void *arg0) {
    s32 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0xD04) != 0) {
        func_0017B808();
        temp_2 = func_0017B868(arg0, M2C_FIELD(arg0, s32 *, 0x4F4), M2C_FIELD(arg0, s32 *, 0x4F8));
        if (temp_2 >= 0) {
            M2C_FIELD(arg0, s32 *, 0xB8C) = temp_2;
            func_0017ABF0(arg0);
            M2C_FIELD(arg0, s32 *, 0x98) = 2;
            func_0017AED0(arg0);
            func_0017AF80(arg0);
            ovl_netgui_a_func_0017B1A8(arg0);
            func_0017B088(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0xC90) != 0) {
            func_0016EFD0(func_0016CE98(arg0), M2C_FIELD(arg0, s32 *, 0xC90));
        }
        M2C_FIELD(arg0, s32 *, 0xC90) = func_0016EF50(func_0016CE98(arg0), M2C_FIELD(arg0, u32 *, 0xC94), arg0, &func_0017AA58);
    }
}
