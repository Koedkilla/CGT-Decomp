/* identical to func_00546DA8 (matched), with its names changed by decompdecomp */
/* Game code (segment cod): container of 16-byte elements - (re)allocates the array; the element count
 * can be overridden by a "%d" entry of the release file. */
typedef struct Array16 {
    s32 count;
    s32 unk4;
    s32 unk8;
    s32 heap;
    u8 *data;
    s32 unk14;
    s32 unk18;
    u32 align;
} Array16;

extern s32 D_0057A6E0[];    /* [0]: containers are (re)built */
extern char D_00600E40[];   /* "UNKNOWN_RELEASE" */
extern char D_00600E50[];   /* "%d" */

void func_00379968(void *file, s32 a, char *buf, s32 size);
s32 func_004C76FC(const char *a, const char *b);
s32 func_004C6520(void *file, const char *fmt, ...);
void func_00546F80(Array16 *self);
void *func_004BD800(u32 size, s32 heap);
void func_00546FF8(void *elem);
void func_00547030(Array16 *self, u32 count, u8 **out, s32 heap);

s32 func_005470D8(Array16 *self, char *name, s32 count, s32 heap, void *file, u32 align) {
    char buf[32];

    self->align = align;
    if (D_0057A6E0[0] != 0) {
        if (file != NULL) {
            s32 match;

            func_00379968(file, 0, buf, 30);
            match = 0;
            if (func_004C76FC(buf, name) == 0 || func_004C76FC(D_00600E40, buf) == 0) {
                match = 1;
            }
            if (match) {
                func_004C6520(file, D_00600E50, &count);
            }
        }
        if (self->data != NULL) {
            func_00546F80(self);
        }
        self->heap = heap;
        self->unk4 = 0;
        self->count = count;
        self->unk8 = 0;
        if (self->count > 0) {
            if (self->align != 0) {
                func_00547030(self, self->count, &self->data, heap);
            } else {
                s32 n = self->count;
                u8 *p = func_004BD800(n * 16, heap);
                s32 i = n - 1;
                u8 *q = p;

                if (i != -1) {
                    do {
                        func_00546FF8(q);
                        q += 16;
                    } while (--i != -1);
                }
                self->data = p;
            }
            return self->data != NULL;
        }
    } else {
        self->heap = heap;
    }
    return 1;
}
