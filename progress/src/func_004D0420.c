/* identical to func_001A50C8 (matched), with its names changed by decompdecomp */
struct malloc_chunk {
    u32 prev_size;
    u32 size;
    struct malloc_chunk *fd;
    struct malloc_chunk *bk;
};
typedef struct malloc_chunk *mchunkptr;

void *func_004CF308(void *reent, u32 bytes); /* _malloc_r */
void *func_004C7374(void *dst, s32 c, u32 n); /* memset */

#define MALLOC_ZERO(charp, nbytes)                                            \
do {                                                                          \
  u32 mzsz = (nbytes);                                                        \
  if(mzsz <= 9*sizeof(mzsz)) {                                                \
    u32* mz = (u32*) (charp);                                                 \
    if(mzsz >= 5*sizeof(mzsz)) {     *mz++ = 0;                               \
                                     *mz++ = 0;                               \
      if(mzsz >= 7*sizeof(mzsz)) {   *mz++ = 0;                               \
                                     *mz++ = 0;                               \
        if(mzsz >= 9*sizeof(mzsz)) { *mz++ = 0;                               \
                                     *mz++ = 0; }}}                           \
                                     *mz++ = 0;                               \
                                     *mz++ = 0;                               \
                                     *mz   = 0;                               \
  } else func_004C7374((charp), 0, mzsz);                                     \
} while(0)

void *func_004D0420(void *reent, u32 n, u32 elem_size)
{
    mchunkptr p;
    u32 csz;
    u32 sz = n * elem_size;
    void *mem;

    mem = func_004CF308(reent, sz);

    if (mem == 0) {
        return 0;
    } else {
        p = (mchunkptr)((char *)mem - 8);
        csz = p->size & ~3;
        MALLOC_ZERO(mem, csz - 4);
        return mem;
    }
}
