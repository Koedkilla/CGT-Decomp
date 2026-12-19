
s32 func_00181698(void);
s32 func_001818B0(D_00628730_rec *);
s32 func_001593F8(D_00628730_rec *, s32, s32);
s32 func_001B17A0(D_00628730_rec *, s32);
s32 func_001B0808(D_00628730_rec *, s32);
D_00628730_rec *func_0015DA80(D_00628730_rec *, s32);

void func_001ABBD8(s32 arg0, s32 arg1) {
    if (func_00181698() != 0 && func_001818B0(&D_00628730) != 0) {
        return;
    }
    func_001593F8(&D_00628730, arg0, arg1);
}

s32 func_001ABC98(s32 arg0) {
    if (func_00181698() != 0 && func_001818B0(&D_00628730) != 0) {
        return 0;
    }
    return func_001B17A0(&D_00628730, arg0);
}

void func_001ABB88(s32 arg0) {
    if (func_00181698() != 0 && func_001818B0(&D_00628730) != 0) {
        return;
    }
    func_001B0808(&D_00628730, arg0);
}

s32 func_001ABB50(s32 arg0) {
    D_00628730_rec *p = func_0015DA80(&D_00628730, arg0);
    if (p == NULL) {
        return 0;
    }
    return p->unk10 == 0;
}
