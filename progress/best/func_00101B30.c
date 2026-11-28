typedef struct NetGuiState {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x5C];
    s32 unk70;
} NetGuiState;

extern NetGuiState func_0037FF10;
extern u16 D_00320CB0[];
extern u16 D_00320D28[];

s32 D_00623918;
s32 D_0062391C;
s32 D_00623920;

void func_00121110(s32, s32);
s32 func_00120EA0(s32, s32);
void func_001A8090(const char *, ...);
void *func_0019C8DC(void *, s32, u32);
void func_0011E578(char *, s32, const u16 *);
char *ovl_netgui_a_func_0019CDB0(char *, const char *);
extern char func_00374CD0[];

s32 ovl_netgui_a_func_00101938(void) {
    s32 state = func_0037FF10.unk8;

    if (state == 0 || state == 4) {
        return 1;
    }
    return 0;
}

void func_00101A40(void) {
    if (func_0037FF10.unk70 == 2 || func_0037FF10.unk70 == 4) {
        func_00121110(func_0037FF10.unk10, 2);
    } else {
        func_00121110(func_0037FF10.unk10, *(s32 *)0x983144);
    }
}

void func_00101A98(void) {
    u8 flags;
    s32 old;
    s32 err;

    flags = D_0062391C;
    if (func_0037FF10.unk70 == 2 || func_0037FF10.unk70 == 4) {
        if (!(flags & 0x10)) {
            flags |= 0x10;
            old = func_0037FF10.unkC;
        } else {
            old = D_0062391C;
        }
    } else {
        if (flags & 0x10) {
            flags &= ~0x10;
        }
        old = func_0037FF10.unkC;
    }
    if (flags != old) {
        D_0062391C = flags;
        err = func_00120EA0(D_00623920, flags);
        if (err != 0) {
            func_001A8090(func_00374CD0 + 0x28, err);
            D_00623918 = 0;
        } else {
            func_0037FF10.unk8 = 2;
        }
    }
}

void func_00101B30(u16 code, char *dst) {
    char buf[5];

    code -= 0xA6;
    if (code < 0x3A) {
        func_0019C8DC(buf, 0, 5);
        if (func_0037FF10.unk70 == 2) {
            func_0011E578(buf, 5, &D_00320CB0[code]);
        } else {
            func_0011E578(buf, 5, &D_00320D28[code]);
        }
        ovl_netgui_a_func_0019CDB0(dst, buf);
    } else {
        *dst = 0;
    }
}
