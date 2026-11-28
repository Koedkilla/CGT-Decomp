typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Rec28;

typedef struct {
    s32 refcount;     /* 0x00 */
    s32 count;        /* 0x04 */
    Rec28 entries[8]; /* 0x08 */
} RecList;

extern RecList D_0065E680;
extern s32 D_00653390;

void func_0054CF08(void *);

void func_003AF6B8(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_0054CF08(&D_00653390);
        }
    }
}

void func_003AF708(void) {
    if (D_0065E680.refcount == 0) {
        D_0065E680.count = 0;
    }
    D_0065E680.refcount++;
}

void func_003AF748(Rec28 *src) {
    Rec28 *dst = &D_0065E680.entries[D_0065E680.count];
    dst->unkC = src->unkC;
    dst->unk8 = src->unk8;
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk8 = src->unk8;
    dst->unk1C = src->unk1C;
    dst->unk24 = src->unk24;
    dst->unk18 = src->unk18;
    dst->unk20 = src->unk20;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    D_0065E680.count++;
}

typedef struct {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void *, void *);
} Def;

typedef struct {
    u8 pad[0x38];
    s32 unk38;
    s32 unk3C;
} Obj;

Def *func_003AF8F8(s32);
Obj *func_003BAD58(s32, s32);
void func_003A5418(s32, Obj *);

Obj *func_003AF7D0(Obj *arg0) {
    Def *def;
    Obj *inst;

    def = func_003AF8F8(arg0->unk38);
    if (def == NULL) {
        return NULL;
    }
    inst = func_003BAD58(def->unk4, 1);
    *(Def **)&inst->unk3C = def;
    inst->unk38 = arg0->unk3C;
    if (def->unk8 != NULL) {
        def->unk8(inst, arg0);
    }
    func_003A5418(arg0->unk3C, inst);
    return inst;
}
