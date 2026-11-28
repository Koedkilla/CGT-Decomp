typedef struct Tag {
    s32 tag;
    long val;
} Tag;

typedef struct NgText2 {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0x924 - 0x9C];
    char *unk924;
} NgText2;

typedef struct NgList {
    u8 pad0[0x910];
    s32 unk910;
    s32 unk914;
    void *unk918;
    void *unk91C;
    u8 pad920[0x99C - 0x920];
    void *unk99C[40];
} NgList;

s32 func_0019CC64(char *a, char *b);
void func_0013C3B0(void *p);
char *func_00190A50(char *s);
char *func_0013C380(u32 size);
void func_0019D390(void *dst, void *src, u32 len);
void func_0016C7F8(void *w, Tag *tags, s32 n);
void func_001714F0(void *p, s32 flag);
void func_0016B380(void *w, s32 arg);
void func_0016C638(void *w);
void func_0016C6F0(void *w);
extern void (*D_00332D8C)(void);

void func_00174808(NgText2 *w, char *str) {
    if (w->unk924 == NULL) {
        if (str == NULL)
            return;
    } else {
        if (str != NULL && func_0019CC64(w->unk924, str) == 0)
            return;
        if (w->unk924 != NULL)
            func_0013C3B0(w->unk924);
    }
    if (str != NULL)
        w->unk924 = func_00190A50(str);
    else
        w->unk924 = NULL;
    w->unk98 = 2;
}

void func_00175740(NgList *self, s32 unused, char *src, u32 len) {
    Tag tags[64];
    char *buf;
    s32 n;

    buf = NULL;
    if (src != NULL) {
        buf = func_0013C380(((len + 16) >> 4) << 4);
        if (buf != NULL) {
            func_0019D390(buf, src, len);
            buf[len] = 0;
        }
    }
    n = 0;
    tags[n].tag = 0xC6;
    tags[n].val = (long)buf;
    n++;
    func_0016C7F8(self->unk99C[self->unk914], tags, n);
    if (buf != NULL)
        func_0013C3B0(buf);
}

void func_001757F8(NgList *self, s32 arg) {
    s32 i;

    func_001714F0(&self->unk910, 1);
    if (self->unk918 != NULL)
        func_0013C3B0(self->unk918);
    if (self->unk91C != NULL)
        func_0013C3B0(self->unk91C);
    for (i = 0; i < 40; i++)
        func_0016B380(self->unk99C[i], arg);
}

void func_00175D30(NgList *self) {
    s32 i;

    D_00332D8C();
    for (i = 0; i < self->unk914; i++) {
        if (self->unk99C[i] != NULL)
            func_0016C638(self->unk99C[i]);
    }
    for (; i < 40; i++) {
        if (self->unk99C[i] != NULL)
            func_0016C6F0(self->unk99C[i]);
    }
}
