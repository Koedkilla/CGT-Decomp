/* Net GUI overlay (segment ovl_netgui_a): network tasks. EE-GCC 2.9-991111 cc1 -O2 -G0:
 * both functions MATCH byte for byte with try_compiler(..., "ee-gcc-2.9-991111", "-O2 -G0"). */
typedef struct NetTask {
    char pad0[0x18];
    s32 (*unk18)(struct NetTask *);
} NetTask;

extern char D_00F62410[];
extern s32 D_00F623FC;

char *ovl_netgui_a_func_0019CDB0(char *, char *);
s32 func_0015FA88(void);
s32 func_0015FF00(void);
void func_0015FDE8(void);
void func_00160818(char *);
s32 ovl_netgui_a_func_0015D3E0(NetTask *);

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
