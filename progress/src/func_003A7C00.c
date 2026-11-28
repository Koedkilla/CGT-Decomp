extern s32 D_006532B0[];

void func_003A7B00(s32 initialize, s32 priority) {
    if (priority == 0xFFFF) {
        if (initialize) {
            D_006532B0[0] = 0;
        }
    }
}

extern s32 D_006532C0[];
void func_003A84F8(void);
void func_003B0078(void);

void func_003A7C00(void) {
    if (--D_006532C0[0] == 0) {
        func_003A84F8();
        func_003B0078();
    }
}

typedef struct {
    u8 pad0[0x3DC];
    s32 unk3DC;
} Obj3A4A78;

typedef struct {
    u8 pad0[0x40];
    s32 unk40;
} Obj3A7C38;

Obj3A4A78 *func_003A4A78(void);

void func_003A7C38(Obj3A7C38 *arg0) {
    arg0->unk40 = 0x212;
    func_003A4A78()->unk3DC = 0;
}

typedef struct {
    u8 pad0[0x164];
    u32 unk164;
} Item3A7DB0;

typedef struct {
    u8 pad0[0x3C0];
    Item3A7DB0 *unk3C0[2];
} Owner3A7DB0;

void func_003AA758(Owner3A7DB0 *owner);
s32 func_003B0D98(Item3A7DB0 *item);

void func_003A7DB0(Owner3A7DB0 *owner, Item3A7DB0 *item) {
    func_003AA758(owner);
    if (func_003B0D98(item) != 0) {
        if (item->unk164 < 2) {
            owner->unk3C0[item->unk164] = item;
        }
    }
}
