typedef struct NgHookMsg {
    s32 type;
    s32 ok;
    void *data;
} NgHookMsg;

typedef struct NgList {
    u8 pad0[0xC84];
    s32 unkC84;
    s32 unkC88;
    u8 padC8C[0xD1C - 0xC8C];
    void *unkD1C;
    void *unkD20;
} NgList;

s32 func_00171548(void *hook, void *obj, void *msg);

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
