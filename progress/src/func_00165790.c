extern s32 D_00F66D60[];
extern s32 D_00F66DA8[];
extern void (*D_00F66DAC[])(s32);
extern s32 D_00330738[];
extern s32 D_0032DB50[];
s32 func_0013D0E0(void);
s32 func_0013D108(void);
s32 func_0013D130(void);
void func_00164F38(void);
void func_001656E8(s32 i);

s32 func_00165790(void) {
    switch (D_00F66D60[0]) {
    case 3:
        goto done;
    case 0:
        if (((func_0013D0E0() & 0x1000) && !(func_0013D108() & 0x1000)) || (func_0013D130() & 0x1000)) {
            s32 *p = &D_00330738[D_00F66DA8[0]];
            if (++*p >= 0x100) {
                *p = 0;
            }
            func_001656E8(D_00F66DA8[0]);
        } else if (((func_0013D0E0() & 0x4000) && !(func_0013D108() & 0x4000)) || (func_0013D130() & 0x4000)) {
            s32 *p = &D_00330738[D_00F66DA8[0]];
            if (--*p < 0) {
                *p = 0xFF;
            }
            func_001656E8(D_00F66DA8[0]);
        }
        if (func_0013D0E0() & D_0032DB50[0]) {
            if (!(func_0013D108() & D_0032DB50[0])) {
                D_00F66DAC[0](0);
                func_00164F38();
            }
        }
    case 1:
    done:
        return 1;
    }
    return 0;
}
