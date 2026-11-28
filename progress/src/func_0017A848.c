typedef struct NgListEnt {
    s32 id;
    s32 flags;
    u8 pad8[8];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} NgListEnt;

typedef struct NgList {
    u8 pad0[0xB80];
    NgListEnt *ents;
    u8 padB84[0xD04 - 0xB84];
    s32 unkD04;
    s32 unkD08;
    s32 unkD0C;
} NgList;

void func_0017AB90(NgList *self, s32 idx, s32 on);
void func_0017BA58(NgList *self, u8 id, s32 *x, s32 *y, s32 *z);

/* set entry idx: character id, type bits (low 3) and the selected bits (0x50) */
void func_0017A848(NgList *self, s32 idx, s8 id, s32 arg3, s32 arg4) {
    NgListEnt *e = &self->ents[idx];
    s32 on = 0;
    s32 flags;
    s32 g;

    if (self->unkD04 != 0) {
        on = arg4;
    }
    func_0017AB90(self, idx, on);
    e->id = id;
    flags = e->flags & 0xAF;
    if (on != 0) {
        g = flags | 0x50;
    } else {
        g = flags;
    }
    e->flags = (g & 0xF8) | arg3;
    func_0017BA58(self, id, &e->unk10, &e->unk14, &e->unk18);
}
