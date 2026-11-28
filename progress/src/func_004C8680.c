/* identical to func_0019D6B0 (matched), with its names changed by decompdecomp */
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

struct stat {
    short st_dev;
    unsigned short st_ino;
    unsigned int st_mode;  /* 0x04 */
    short st_nlink;
    short st_uid;
    short st_gid;
    short st_rdev;
    long st_size;          /* 0x10 */
    long st_atime_;
    long st_spare1;
    long st_mtime_;
    long st_spare2;
    long st_ctime_;
    long st_spare3;
    long st_blksize;
    long st_blocks;
    long st_spare4[2];
};

#define __SNBF 0x0002
#define __SRD  0x0004
#define __SWR  0x0008
#define __SRW  0x0010
#define __SEOF 0x0020
#define __SAPP 0x0100
#define __SOPT 0x0400
#define __SNPT 0x0800
#define __SOFF 0x1000
#define __SMOD 0x2000

#define SEEK_SET 0
#define SEEK_CUR 1
#define SEEK_END 2
#define EOF (-1)
#define POS_ERR (-1L)
#define ESPIPE 29
#define EINVAL 22
#define S_IFMT 0170000
#define S_IFREG 0100000

#define HASUB(fp) ((fp)->_ub._base != NULL)

extern u8 D_0057A728[];
#define _impure_ptr (*(struct _reent **)(D_0057A728 + 0x1044))

void func_004C8368(struct _reent *);                                 /* __sinit */
int func_004C80A8(FILE *);                                           /* fflush */
void func_004C8CB8(FILE *);                                          /* __smakebuf */
int func_004D18D8(struct _reent *, int, struct stat *); /* _fstat_r */
long func_004C9260(void *, long, int);                               /* __sseek */
int func_004C8E10(FILE *);                                           /* __srefill */

int func_004C8680(FILE *fp, long offset, int whence)
{
    struct _reent *ptr;
    long (*seekfn)(void *, long, int);
    long target, curoff;
    unsigned int n;
    struct stat st;
    int havepos;

    if (fp->_data == 0)
        fp->_data = _impure_ptr;
    if (!fp->_data->__sdidinit)
        func_004C8368(fp->_data);
    ptr = fp->_data;

    if (fp->_flags & __SAPP && fp->_flags & __SWR)
        func_004C80A8(fp);

    if ((seekfn = fp->_seek) == NULL) {
        ptr->_errno = ESPIPE;
        return EOF;
    }

    switch (whence) {
    case SEEK_CUR:
        func_004C80A8(fp);
        if (fp->_flags & __SOFF)
            curoff = fp->_offset;
        else {
            curoff = (*seekfn)(fp->_cookie, (long)0, SEEK_CUR);
            if (curoff == -1L)
                return EOF;
        }
        if (fp->_flags & __SRD) {
            curoff -= fp->_r;
            if (HASUB(fp))
                curoff -= fp->_ur;
        } else if (fp->_flags & __SWR && fp->_p != NULL)
            curoff += fp->_p - fp->_bf._base;

        offset += curoff;
        whence = SEEK_SET;
        havepos = 1;
        break;

    case SEEK_SET:
    case SEEK_END:
        havepos = 0;
        break;

    default:
        ptr->_errno = EINVAL;
        return EOF;
    }

    if (fp->_bf._base == NULL)
        func_004C8CB8(fp);
    if (fp->_flags & (__SWR | __SRW | __SNBF | __SNPT))
        goto dumb;
    if ((fp->_flags & __SOPT) == 0) {
        if (seekfn != func_004C9260
            || fp->_file < 0
            || func_004D18D8(ptr, fp->_file, &st)
            || (st.st_mode & S_IFMT) != S_IFREG) {
            fp->_flags |= __SNPT;
            goto dumb;
        }
        fp->_blksize = 1024;
        fp->_flags |= __SOPT;
    }

    if (whence == SEEK_SET)
        target = offset;
    else {
        if (func_004D18D8(ptr, fp->_file, &st))
            goto dumb;
        target = st.st_size + offset;
    }

    if (!havepos) {
        if (fp->_flags & __SOFF)
            curoff = fp->_offset;
        else {
            curoff = (*seekfn)(fp->_cookie, 0L, SEEK_CUR);
            if (curoff == POS_ERR)
                goto dumb;
        }
        curoff -= fp->_r;
        if (HASUB(fp))
            curoff -= fp->_ur;
    }

    if (HASUB(fp)) {
        curoff += fp->_r;
        n = fp->_up - fp->_bf._base;
        curoff -= n;
        n += fp->_ur;
    } else {
        n = fp->_p - fp->_bf._base;
        curoff -= n;
        n += fp->_r;
    }

    if ((fp->_flags & __SMOD) == 0 &&
        target >= curoff && target < curoff + n) {
        register int o = target - curoff;

        fp->_p = fp->_bf._base + o;
        fp->_r = n - o;
        fp->_flags &= ~__SEOF;
        return 0;
    }

    curoff = target & ~(fp->_blksize - 1);
    if ((*seekfn)(fp->_cookie, curoff, SEEK_SET) == POS_ERR)
        goto dumb;
    fp->_r = 0;
    fp->_flags &= ~__SEOF;
    n = target - curoff;
    if (n) {
        if (func_004C8E10(fp) || fp->_r < n)
            goto dumb;
        fp->_p += n;
        fp->_r -= n;
    }
    return 0;

dumb:
    if (func_004C80A8(fp) || (*seekfn)(fp->_cookie, offset, whence) == POS_ERR)
        return EOF;
    fp->_p = fp->_bf._base;
    fp->_r = 0;
    fp->_flags &= ~__SEOF;
    return 0;
}
