extern s32 D_006532B0[];

void func_003A7B00(s32 initialize, s32 priority) {
    if (priority == 0xFFFF) {
        if (initialize) {
            D_006532B0[0] = 0;
        }
    }
}

typedef struct {
    u8 pad0[0x3DC];
    s32 unk3DC;
} State3A4A78;

typedef struct {
    u8 pad0[0x40];
    s32 unk40;
} Obj3A7C38;

State3A4A78 *func_003A4A78(Obj3A7C38 *self);

State3A4A78 *func_003A7C38(Obj3A7C38 *self) {
    State3A4A78 *s;

    self->unk40 = 0x212;
    s = func_003A4A78(self);
    s->unk3DC = 0;
    return s;
}

typedef struct {
    u8 pad0[0x164];
    u32 unk164;
} Item3A7DB0;

typedef struct {
    u8 pad0[0x3C0];
    Item3A7DB0 *unk3C0[2];
} Owner3A7DB0;

void func_003AA758(void);
s32 func_003B0D98(Item3A7DB0 *item);

void func_003A7DB0(Owner3A7DB0 *owner, Item3A7DB0 *item) {
    func_003AA758();
    if (func_003B0D98(item) != 0) {
        if (item->unk164 < 2) {
            owner->unk3C0[item->unk164] = item;
        }
    }
}
