/* Net GUI overlay (segment ovl_netgui_a): network tasks. EE-GCC 2.9-991111 cc1 -O2 -G0:
 * all four functions MATCH byte for byte with try_compiler(..., "ee-gcc-2.9-991111", "-O2 -G0"). */
typedef struct NetTask {
    char pad0[0x18];
    s32 (*unk18)(struct NetTask *);
} NetTask;

typedef struct NgProfile {
    char pad0[0x10C];
    char name[0x100];
} NgProfile;                          /* 0x20C bytes */

extern char D_00F62410[];
extern s32 D_00F623F8;
extern s32 D_00F623FC;
extern s32 D_00F62400;
extern s32 D_00F62408;
extern NgProfile *D_003306F0;

char *ovl_netgui_a_func_0019CDB0(char *, char *);
s32 func_0015FA88(void);
s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_0015FDE8(void);
void func_00160818(char *);
void func_00160328(s32, char *, s32);
s32 ovl_netgui_a_func_0015D3E0(NetTask *);
s32 func_0015D2B8(void);

s32 func_0015D218(NetTask *arg0) {
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F623FC > 0) {
        D_00F623FC--;
        return 0;
    }
    func_0015FDE8();
    func_00160328(2, D_003306F0[D_00F62408].name, D_00F62400);
    arg0->unk18 = (s32 (*)(NetTask *))func_0015D2B8;
    return 0;
}

s32 func_0015D2B8(void) {
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F623F8 = func_0015FF20();
    return 1;
}

void func_0015D328(char *arg0) {
    ovl_netgui_a_func_0019CDB0(D_00F62410, arg0);
}

s32 func_0015D360(NetTask *arg0) {
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F623FC > 0) {
        D_00F623FC--;
        return 0;
    }
    func_0015FDE8();
    func_00160818(D_00F62410);
    arg0->unk18 = ovl_netgui_a_func_0015D3E0;
    return 0;
}
