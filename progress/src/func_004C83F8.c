/* identical to func_0019D558 (matched), with its names changed by decompdecomp */
struct __sbuf {
    unsigned char *_base;
    int _size;
};

struct _reent {
    int _errno;
    u8 pad4[0x34];
    int __sdidinit; /* 0x38 */
};

typedef struct __sFILE {
    unsigned char *_p;                        /* 0x00 */
    int _r;                                   /* 0x04 */
    int _w;                                   /* 0x08 */
    short _flags;                             /* 0x0C */
    short _file;                              /* 0x0E */
    struct __sbuf _bf;                        /* 0x10 */
    int _lbfsize;                             /* 0x18 */
    void *_cookie;                            /* 0x1C */
    int (*_read)(void *, char *, int);        /* 0x20 */
    int (*_write)(void *, const char *, int); /* 0x24 */
    long (*_seek)(void *, long, int);         /* 0x28 */
    int (*_close)(void *);                    /* 0x2C */
    struct __sbuf _ub;                        /* 0x30 */
    unsigned char *_up;                       /* 0x38 */
    int _ur;                                  /* 0x3C */
    unsigned char _ubuf[3];                   /* 0x40 */
    unsigned char _nbuf[1];                   /* 0x43 */
    struct __sbuf _lb;                        /* 0x44 */
    int _blksize;                             /* 0x4C */
    int _offset;                              /* 0x50 */
    struct _reent *_data;                     /* 0x54 */
} FILE;

#define __SAPP 0x0100
#define SEEK_END 2

int func_004D1B18(struct _reent *, const char *, int *);           /* __sflags */
FILE *func_004C8288(struct _reent *);                              /* __sfp */
int func_004D1998(struct _reent *, const char *, int, int);        /* _open_r */
int func_004C9178(void *, char *, int);                            /* __sread */
int func_004C91E0(void *, const char *, int);                      /* __swrite */
long func_004C9260(void *, long, int);                             /* __sseek */
int func_004C92C8(void *);                                         /* __sclose */
int func_004C8680(FILE *, long, int);                              /* fseek */

FILE *func_004C83F8(struct _reent *ptr, const char *file, const char *mode)
{
    register FILE *fp;
    register int f;
    int flags, oflags;

    if ((flags = func_004D1B18(ptr, mode, &oflags)) == 0)
        return NULL;
    if ((fp = func_004C8288(ptr)) == NULL)
        return NULL;

    if ((f = func_004D1998(fp->_data, file, oflags, 0666)) < 0) {
        fp->_flags = 0;
        return NULL;
    }

    fp->_file = f;
    fp->_flags = flags;
    fp->_cookie = (void *)fp;
    fp->_read = func_004C9178;
    fp->_write = func_004C91E0;
    fp->_seek = func_004C9260;
    fp->_close = func_004C92C8;

    if (fp->_flags & __SAPP)
        func_004C8680(fp, 0, SEEK_END);

    return fp;
}
