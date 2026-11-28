typedef struct PlayerSub {
    char pad0[0x428];
    s32 unk428;
} PlayerSub;

typedef struct Player {
    s32 unk0;
    char pad4[0x480 - 4];
    PlayerSub *unk480;
} Player;

typedef struct NetMgr {
    char pad0[0x10];
    u16 unk10;
} NetMgr;

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
} Obj55F930;

extern NetMgr D_00627098;
extern Player *D_0062CCC8[];
extern Obj55F930 *D_0055F930[];

void func_0014EC28(NetMgr *, s32);
void *func_0014EE88(NetMgr *, u16);
void func_00146CA8(void *, Player *);
Player *func_003192A0(s32, s32);
void func_00410DC8(void *, u8, Vec4 *, Vec4 *, f32, f32, f32);
void func_0053E410(Vec4 *, void *);

void func_0019E228(s32 arg0) {
    func_0014EC28(&D_00627098, arg0);
}

s32 func_0019E270(s32 id) {
    Player *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unk0 == 1 && p->unk480 != NULL) {
        return p->unk480->unk428;
    }
    return -1;
}

void func_0019E3F8(s32 id, u16 slot) {
    Player *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unk480 == NULL) {
        if (D_00627098.unk10 == 1) {
            D_0062CCC8[slot] = p;
        }
        func_00146CA8(func_0014EE88(&D_00627098, slot), p);
    }
}

void func_0019DFD8(s32 arg0, s32 arg1, void *arg2, void *arg3, f32 a, f32 b, f32 c) {
    Vec4 v0;
    Vec4 v1;

    if (arg1 != 0) {
        func_00410DC8(D_0055F930[0]->unk2C, arg0, NULL, NULL, a, b, c);
    } else {
        func_0053E410(&v0, arg2);
        func_0053E410(&v1, arg3);
        func_00410DC8(D_0055F930[0]->unk2C, arg0, &v0, &v1, a, b, c);
    }
}
