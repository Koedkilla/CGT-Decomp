typedef struct NgList {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0x914 - 0x9C];
    s32 unk914;
    char *unk918;
    char *unk91C;
    u8 pad920[0x99C - 0x920];
    void *unk99C[0x28];
} NgList;

typedef struct NgListAttrs {
    u8 pad0[0x924];
    s32 unk924;
    s32 unk928;
} NgListAttrs;

void func_0013C3B0(void *p);
char *func_00190A50(s32 id);
void func_00175740(NgList *self, s32 line, char *text, s32 len);
extern s32 (*D_00332DE0[])(NgList *, NgListAttrs *, NgListAttrs *);

s32 func_00175EB0(NgList *self, NgListAttrs *attrs, NgListAttrs *old) {
    s32 ret;
    char *text;
    char *start;
    char *p;
    s32 i;

    ret = D_00332DE0[0](self, attrs, old);
    if (attrs->unk924 != old->unk924 && attrs->unk924 != 0) {
        if (self->unk918 != NULL) {
            func_0013C3B0(self->unk918);
        }
        text = func_00190A50(attrs->unk924);
        self->unk914 = 0;
        self->unk918 = text;
        if (text != NULL) {
            start = text;
            p = start;
            while (*p != 0 && self->unk914 < 0x28) {
                if (*p == '\n') {
                    func_00175740(self, self->unk914, start, p - start);
                    start = p + 1;
                    self->unk914++;
                }
                p++;
            }
            if (self->unk914 < 0x28 && p != start) {
                func_00175740(self, self->unk914, start, p - start);
                self->unk914++;
            }
        }
        for (i = self->unk914; i < 0x28; i++) {
            func_00175740(self, i, NULL, 0);
        }
        self->unk98 = 2;
        ret = 1;
    }
    if (attrs->unk928 != old->unk928 && attrs->unk928 != 0) {
        if (self->unk91C != NULL) {
            func_0013C3B0(self->unk91C);
        }
        self->unk91C = func_00190A50(attrs->unk928);
        self->unk98 = 2;
        ret = 1;
    }
    return ret;
}
