#ifndef ZLIB_H
#define ZLIB_H
typedef unsigned char  Byte;
typedef unsigned short uInt;      /* 16 bits in this build */
typedef unsigned int   uLong;     /* 32 bits in this build */
typedef Byte   Bytef;
typedef char   charf;
typedef int    intf;
typedef uInt   uIntf;
typedef uLong  uLongf;
typedef void  *voidpf;
typedef void  *voidp;

typedef voidpf (*alloc_func)(voidpf opaque, uInt items, uInt size);
typedef void   (*free_func)(voidpf opaque, voidpf address);
typedef uLong  (*check_func)(uLong check, const Bytef *buf, uInt len);

struct internal_state;
struct inflate_blocks_state;
typedef struct inflate_blocks_state inflate_blocks_statef;

typedef struct z_stream_s {
    Bytef    *next_in;              /* 0x00 */
    uInt     avail_in;              /* 0x04 */
    uLong    total_in;              /* 0x08 */
    Bytef    *next_out;             /* 0x0C */
    uInt     avail_out;             /* 0x10 */
    uLong    total_out;             /* 0x14 */
    char     *msg;                  /* 0x18 */
    struct internal_state *state;   /* 0x1C */
    alloc_func zalloc;              /* 0x20 */
    free_func  zfree;               /* 0x24 */
    voidpf     opaque;              /* 0x28 */
    int      data_type;             /* 0x2C */
    uLong    adler;                 /* 0x30 */
    uLong    reserved;              /* 0x34 */
} z_stream;                         /* 0x38 */
typedef z_stream *z_streamp;

#define Z_NULL 0
#define Z_FINISH 4
#define Z_OK 0
#define Z_STREAM_END 1
#define Z_NEED_DICT 2
#define Z_ERRNO (-1)
#define Z_STREAM_ERROR (-2)
#define Z_DATA_ERROR (-3)
#define Z_MEM_ERROR (-4)
#define Z_BUF_ERROR (-5)
#define Z_VERSION_ERROR (-6)
#define Z_DEFLATED 8

typedef enum {
    IM_METHOD, IM_FLAG, IM_DICT4, IM_DICT3, IM_DICT2, IM_DICT1, IM_DICT0, IM_BLOCKS,
    IM_CHECK4, IM_CHECK3, IM_CHECK2, IM_CHECK1, IM_DONE, IM_BAD
} inflate_mode;

struct internal_state {
    inflate_mode mode;              /* 0x00 */
    union {
        uInt method;
        struct {
            uLong was;
            uLong need;
        } check;
        uInt marker;
    } sub;                          /* 0x04 */
    int  nowrap;                    /* 0x0C */
    uInt wbits;                     /* 0x10 */
    inflate_blocks_statef *blocks;  /* 0x14 */
};                                  /* 0x18 */

int func_00534E30(z_streamp z);
int func_00534E90(z_streamp z);
int func_00534F00(z_streamp z, int w, const char *version, int stream_size);
voidpf func_005355A0(voidpf opaque, unsigned items, unsigned size);
void func_005355C0(voidpf opaque, voidpf ptr);
uLong func_005355E0(uLong adler, const Bytef *buf, uInt len);
void func_00535780(inflate_blocks_statef *s, z_streamp z, uLongf *c);
inflate_blocks_statef *func_00535830(z_streamp z, check_func c, uInt w);
int func_00536580(inflate_blocks_statef *s, z_streamp z);
#endif

/* inflateReset */
int func_00534E30(z_streamp z)
{
    if (z == Z_NULL || z->state == Z_NULL)
        return Z_STREAM_ERROR;
    z->total_in = z->total_out = 0;
    z->msg = Z_NULL;
    z->state->mode = z->state->nowrap ? IM_BLOCKS : IM_METHOD;
    func_00535780(z->state->blocks, z, Z_NULL);
    return Z_OK;
}

/* inflateEnd */
int func_00534E90(z_streamp z)
{
    if (z == Z_NULL || z->state == Z_NULL || z->zfree == Z_NULL)
        return Z_STREAM_ERROR;
    if (z->state->blocks != Z_NULL)
        func_00536580(z->state->blocks, z);
    (*(z->zfree))(z->opaque, (voidpf)z->state);
    z->state = Z_NULL;
    return Z_OK;
}

/* inflateInit2_ */
int func_00534F00(z_streamp z, int w, const char *version, int stream_size)
{
    if (version == Z_NULL || version[0] != "1.1.3"[0] ||
        stream_size != sizeof(z_stream))
        return Z_VERSION_ERROR;

    /* initialize state */
    if (z == Z_NULL)
        return Z_STREAM_ERROR;
    z->msg = Z_NULL;
    if (z->zalloc == Z_NULL) {
        z->zalloc = (alloc_func)func_005355A0;
        z->opaque = (voidpf)0;
    }
    if (z->zfree == Z_NULL) z->zfree = func_005355C0;
    if ((z->state = (struct internal_state *)
         (*(z->zalloc))(z->opaque, 1, sizeof(struct internal_state))) == Z_NULL)
        return Z_MEM_ERROR;
    z->state->blocks = Z_NULL;

    /* handle undocumented nowrap option (no zlib header or check) */
    z->state->nowrap = 0;
    if (w < 0) {
        w = -w;
        z->state->nowrap = 1;
    }

    /* set window size */
    if (w < 8 || w > 15) {
        func_00534E90(z);
        return Z_STREAM_ERROR;
    }
    z->state->wbits = (uInt)w;

    /* create inflate_blocks state */
    if ((z->state->blocks =
         func_00535830(z, z->state->nowrap ? Z_NULL : func_005355E0, (uInt)1 << w))
        == Z_NULL) {
        func_00534E90(z);
        return Z_MEM_ERROR;
    }

    /* reset state */
    func_00534E30(z);
    return Z_OK;
}
