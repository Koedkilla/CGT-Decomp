typedef struct NgHookMsg {
    s32 type;
    s32 ok;
    void *data;
} NgHookMsg;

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
    u8 padB84[0xC84 - 0xB84];
    s32 unkC84;
    s32 unkC88;
    u8 padC8C[0xD04 - 0xC8C];
    s32 unkD04;
    s32 unkD08;
    s32 unkD0C;
    u8 padD10[0xD1C - 0xD10];
    void *unkD1C;
    void *unkD20;
} NgList;

void func_001714C0(void *a, s32 b);
s32 func_00171548(void *hook, void *obj, void *msg);
char *func_00190A50(char *s);
void func_0013C3B0(void *p);
void func_0017AB90(NgList *self, s32 idx, s32 on);
void func_0017BA58(NgList *self, u8 id, s32 *x, s32 *y, s32 *z);

void func_0017EC08(u8 *self) {
    func_001714C0(self + 0x924, 2);
}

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

/* hook 0x12 (no data); returns 0 when called from inside the hook */
s32 func_0017A410(NgList *self) {
    NgHookMsg msg;

    if (self->unkC88 != 0) {
        return 0;
    }
    if (self->unkD20 != NULL) {
        msg.type = 0x12;
        msg.ok = 1;
        msg.data = NULL;
        self->unkC88 = 1;
        func_00171548(self->unkD20, self, &msg);
        self->unkC88 = 0;
    }
    return 1;
}

/* hook 0x13 with a copy of *text; the hook may veto (msg.ok = 0) */
s32 func_0017A310(NgList *self, char **text) {
    NgHookMsg msg;
    char *copy;

    self->unkC84 = 0;
    if (self->unkD1C != NULL) {
        msg.type = 0x13;
        msg.ok = 1;
        copy = func_00190A50(*text);
        msg.data = copy;
        if (copy == NULL) {
            return 0;
        }
        self->unkC84 = 1;
        func_00171548(self->unkD1C, self, &msg);
        *text = copy;
        if (msg.ok == 0) {
            func_0013C3B0(copy);
            return 0;
        }
    }
    return 1;
}
