typedef struct {
    s32 a;
    s32 b;
    s32 c;
} CatEntry;

typedef struct {
    char name[0x100];
    s32 unk100;
    u32 count;
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    s32 unk118;
    s32 fd;
} Catalog;

extern char *D_005623FC[];
extern char *D_00562400[];
extern char *D_00562404[];
extern char *D_00562408[];
extern u32 D_0056240C[];
extern char *D_00562420[];
extern char D_006067A0[];
extern char D_006067B0[];
extern char D_006067B8[];
extern char D_006067C0[];
extern char D_006067E8[];
extern char D_00606800[];
extern char D_00606810[];
extern char D_00606838[];
extern char D_00606860[];
extern char D_00606890[];
extern char D_006068A8[];
extern void (**D_00646F80[])(s32);
extern u8 D_006470C0[];
extern CatEntry D_00837530[];

void func_00378EB8(void);
char *func_004C7848(char *dst, const char *src);
void func_00375E20(char *dir, char *out);
void func_004CC4F8(char *s);
s32 func_00375448(s32);
s32 func_004C9058(char *buf, const char *fmt, ...);
void *func_004C7374(void *p, s32 c, s32 n);
char *func_00375728(Catalog *self);
s32 func_00377578(char *name, s32 mode);
s32 func_00354670(s32 fd, const char *fmt, ...);
s32 func_00377610(s32 fd);
s32 func_00377910(s32 fd, s32 off, s32 whence);
s32 func_004C8D88(const char *fmt, ...);
s32 func_00377748(s32 fd, void *buf, s32 n);
void func_00375EC0(CatEntry *e, s32 n, s32 fd);
s32 func_003778F0(s32 fd, void *buf, s32 n);
char *func_003753B8(Catalog *self);

s32 func_00375EF0(Catalog *self, s32 id, char *dir, s32 reopen, s32 arg4)
{
    char path[0x100];
    char buf1[0x100];
    char buf2[0x100];
    char *d;
    char *prefix;
    u32 i;
    CatEntry *p;

    func_00378EB8();
    self->unk110 = arg4;
    d = dir;
    if (self->name[0] == 0 && reopen == 1) {
        reopen = 0;
    }
    if (reopen == 1) {
        func_004C7848(path, self->name);
    } else {
        if (d == NULL) {
            d = D_00562420[id];
        }
        func_00375E20(d, buf1);
        func_004C7848(buf2, buf1);
        func_004CC4F8(buf2);
        switch (func_00375448(0)) {
        default:
            prefix = D_005623FC[0];
            break;
        case 1:
            prefix = D_00562400[0];
            break;
        case 2:
            prefix = D_00562404[0];
            break;
        case 0:
            prefix = D_005623FC[0];
            break;
        case 3:
            prefix = D_00562408[0];
            break;
        }
        func_004C9058(path, D_006067A0, prefix, D_006067B0, buf2, D_006067B8);
    }
    func_004C7374(D_00837530, 0, 0x4650);
    self->count = 0;
    func_004C7848(self->name, path);
    if (D_0056240C[0] & 8) {
        char *fname = func_00375728(self);
        s32 fd;
        if (reopen == 0) {
            fd = func_00377578(fname, 0x602);
            func_00354670(fd, D_006067C0);
            func_00354670(fd, D_006067E8);
            func_00354670(fd, D_00606800);
            func_00354670(fd, D_00606810, 0x5DC);
            func_00377610(fd);
        } else {
            fd = func_00377578(fname, 0x302);
            func_00377910(fd, func_00377910(fd, 0, 2) - 0xB, 0);
            func_00354670(fd, D_00606838);
            func_00377610(fd);
        }
        fd = func_00377578(fname, 0x302);
        func_00377910(fd, 0, 2);
        func_00354670(fd, D_00606860, dir, id, reopen);
        func_00377610(fd);
    }
    self->unk100 = 0;
    self->fd = 0;
    self->unk10C = 0;
    if (D_0056240C[0] & 2) {
        if (reopen == 1) {
            s32 fd;
            func_004C8D88(D_00606890, self->name);
            fd = func_00377578(self->name, 1);
            func_00377748(fd, D_00837530, 0x4650);
            func_00377748(fd, D_006470C0, 0x1B0);
            func_00377610(fd);
            self->count = 0;
            p = D_00837530;
            i = 0;
            if (p->a != 0) {
                while (++i < 0x5DC) {
                    p++;
                    if (p->a == 0) {
                        self->count = i;
                        break;
                    }
                }
            }
            self->unk108 = 0;
            self->unk10C = 0;
            if (self->count != 0) {
                u32 j = self->count - 1;
                self->unk10C = D_00837530[j].b + D_00837530[j].c - 0x4800;
            }
        } else {
            s32 fd;
            fd = func_00377578(self->name, 0x602);
            func_00377910(fd, 0, 0);
            func_00375EC0(D_00837530, 0x5DC, fd);
            func_003778F0(fd, D_00837530, 0x1B0);
            if (D_0056240C[0] & 0x80) {
                fd = func_00377578(func_003753B8(self), 0x602);
                func_00377910(fd, 0, 0);
                func_00375EC0(D_00837530, 0x5DC, fd);
                func_003778F0(fd, D_00837530, 0x1B0);
            }
            func_00377610(fd);
        }
    }
    if (D_0056240C[0] & 1) {
        s32 fd;
        s32 size;
        func_004C8D88(D_006068A8, self->name);
        fd = func_00377578(self->name, 1);
        if (fd < 0) {
            if (*D_00646F80[0] != NULL) {
                (*D_00646F80[0])(1);
            }
            return 0;
        }
        func_00377748(fd, D_00837530, 0x4650);
        size = 0x1B0;
        if (func_00377748(fd, D_006470C0, size) != size && fd == 0) {
            func_00377610(fd);
            if (*D_00646F80[0] != NULL) {
                (*D_00646F80[0])(2);
            }
            return 0;
        }
        self->fd = fd;
        self->count = 0x5DC;
        self->unk108 = 0;
    }
    return 1;
}
