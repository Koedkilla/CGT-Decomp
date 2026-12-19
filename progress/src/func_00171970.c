
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef struct { u8 pad0[0xFD4]; s32 xFD4, xFD8, xFDC; } NgCtx;
typedef struct { s32 pad0[4]; s32 x10, x14, x18, x1C, x20; } NgMsg;
NgMsg *func_00171F18(NgCtx *, s32);
void func_00171970(NgCtx *c, s32 arg) {
    NgMsg *m = func_00171F18(c, 0xE);
    if (m != 0) { m->x20 = arg; m->x10 = 1; m->x14 = c->xFD4; m->x18 = c->xFD8; m->x1C = c->xFDC; }
}
typedef struct { u8 pad0[0xC]; unsigned short flags; short file; u8 pad10[0x40]; s32 offset; void *data; } Stream;
long func_001A3808(void *, s32, long, s32);
s32 func_001A3988(void *, s32, const void *, s32);
s32 func_0019DEB0(Stream *fp, const void *buf, s32 n) {
 if (fp->flags & 0x100) func_001A3808(fp->data, fp->file, 0, 2);
 fp->flags &= ~0x1000;
 return func_001A3988(fp->data, fp->file, buf, n);
}
long func_0019DF30(Stream *fp, long offset, s32 whence) {
 long ret = func_001A3808(fp->data, fp->file, offset, whence);
 if (ret == -1) fp->flags &= ~0x1000;
 else { fp->flags |= 0x1000; fp->offset = ret; }
 return ret;
}
struct _atexit { struct _atexit *_next; s32 _ind; void (*_fns[32])(void); };
struct _reent { u8 pad0[0x148]; struct _atexit *_atexit; struct _atexit _atexit0; };
extern struct _reent *D_0033A9FC[];
void *func_0019EDD8(u32 size);
s32 func_0019EBB8(void (*fn)(void)) {
 struct _atexit *p; struct _reent *r = D_0033A9FC[0];
 if ((p = r->_atexit) == 0) r->_atexit = p = &r->_atexit0;
 if (p->_ind >= 32) { p = (struct _atexit *)func_0019EDD8(sizeof *p); if (p == 0) return -1; p->_ind = 0; p->_next = r->_atexit; r->_atexit = p; }
 p->_fns[p->_ind++] = fn; return 0;
}
