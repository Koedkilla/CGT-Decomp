typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0xC];
} Entry24;

typedef struct {
    u8 pad0[4];
    u8 key[4];
    u8 pad8[0x8C - 8];
} Slot8C;

typedef struct {
    u8 unk0[8];
    u8 unk8;
    u8 pad9[3];
    s32 unkC;
} Msg;

typedef struct {
    u8 pad0[0x20];
    Slot8C slots[4];
} Sub;

typedef struct {
    s32 unk0;
    u8 unk4;
    u8 pad5[3];
    Entry24 entries[232];
    Sub *unk20A8;
    u8 pad20AC[0x28];
    s32 unk20D4;
    u8 unk20D8[4];
} Obj;

Msg *func_0036DFF8(void *, s32, s32);
void func_0036E068(void *, Msg *);
s32 func_0036F0F8(void *, void *);
Slot8C *func_0036F170(void *);
void func_00372770(Sub *, Msg *, s32, s32);
void func_00372BA0(Sub *, u8);
void func_003745A0(Obj *);
void func_004C7374(void *, s32, s32);

static inline Slot8C *SlotSelf(Slot8C *s) { return s; }

void func_003731A0(Obj *obj, u8 idx, s32 code) {
    Msg *msg;
    Entry24 *e;

    if (obj->unk4 < idx) return;
    msg = func_0036DFF8((u8 *)obj->unk20A8 + 0x238, 6, 0);
    msg->unk8 = idx;
    msg->unkC = code;
    func_00372770(obj->unk20A8, msg, 0x10, 1);
    func_0036E068((u8 *)obj->unk20A8 + 0x238, msg);
    e = &obj->entries[idx];
    if (e == NULL) return;
    if (code == 0x8000301F) {
        e->unk14 = 0x11;
        func_003745A0(obj);
        return;
    }
    if (obj->unk20D4 == 1) {
        u8 *key = obj->unk20D8;
        Sub *sub = obj->unk20A8;
        Slot8C *slot;
        if (idx == 0xFE) slot = func_0036F170((u8 *)sub + 0x238);
        else if (idx >= 4) slot = NULL;
        else slot = SlotSelf(&sub->slots[idx]);
        if (func_0036F0F8(key, slot->key) == 1) {
            obj->unk20D4 = 0;
            func_004C7374(key, 0, 4);
        }
    }
    e->unk14 = 3;
    func_00372BA0(obj->unk20A8, idx);
    func_003745A0(obj);
}
