/* identical to func_004CFD30 (matched), with its names changed by decompdecomp */
/* newlib mallocr.c: _malloc_trim_r (Doug Lea malloc 2.6.4), size_t 32-bit, unsigned long 64-bit */
#define INTERNAL_SIZE_T u32

struct _reent;

struct malloc_chunk {
    INTERNAL_SIZE_T prev_size; /* Size of previous chunk (if free). */
    INTERNAL_SIZE_T size;      /* Size in bytes, including overhead. */
    struct malloc_chunk *fd;   /* double links -- used only if free. */
    struct malloc_chunk *bk;
};

typedef struct malloc_chunk *mchunkptr;
typedef struct malloc_chunk *mbinptr;

struct mallinfo {
    int arena;    /* total space allocated from system */
    int ordblks;  /* number of non-inuse chunks */
    int smblks;   /* unused -- always zero */
    int hblks;    /* number of mmapped regions */
    int hblkhd;   /* total space in mmapped regions */
    int usmblks;  /* unused -- always zero */
    int fsmblks;  /* unused -- always zero */
    int uordblks; /* total allocated space */
    int fordblks; /* total non-inuse space */
    int keepcost; /* top-most, releasable (via malloc_trim) space */
};

/* libgcc's 64-bit helpers (the R5900 has no 64-bit divide/multiply): the compiler calls them by these names,
   which the ROM's symbols don't have yet: func_001B2A58 = __udivdi3, func_001B29F8 = __muldi3 */
unsigned long __udivdi3(unsigned long, unsigned long) __attribute__((alias("func_001B2A58")));
long __muldi3(long, long) __attribute__((alias("func_001B29F8")));

extern mbinptr D_0033AD68[];            /* __malloc_av_ */
extern char *D_0033B180[];              /* __malloc_sbrk_base */
extern struct mallinfo D_0033B198;      /* __malloc_current_mallinfo */
#define av_ D_0033AD68
#define sbrk_base D_0033B180[0]
#define current_mallinfo D_0033B198
#define sbrked_mem (current_mallinfo.arena)

void func_0019F1B0(struct _reent *);      /* __malloc_lock */
void func_0019F210(struct _reent *);      /* __malloc_unlock */
char *func_001A3928(struct _reent *, u32);  /* _sbrk_r */

#define MALLOC_LOCK func_0019F1B0(reent_ptr)
#define MALLOC_UNLOCK func_0019F210(reent_ptr)
#define MORECORE(size) func_001A3928(reent_ptr, (size))
#define MORECORE_FAILURE -1
#define malloc_getpagesize (4096)

#define SIZE_SZ (sizeof(INTERNAL_SIZE_T))
#define MINSIZE (sizeof(struct malloc_chunk))
#define PREV_INUSE 0x1
#define IS_MMAPPED 0x2
#define SIZE_BITS (PREV_INUSE|IS_MMAPPED)

#define chunksize(p)          ((p)->size & ~(SIZE_BITS))
#define set_head(p, s)        ((p)->size = (s))

#define bin_at(i)      ((mbinptr)((char*)&(av_[2*(i) + 2]) - 2*SIZE_SZ))
#define top            (bin_at(0)->fd)   /* The topmost chunk */

int func_001A1BF8(struct _reent *reent_ptr, u32 pad)
{
  long  top_size;        /* Amount of top-most memory */
  long  extra;           /* Amount to release */
  char* current_brk;     /* address returned by pre-check sbrk call */
  char* new_brk;         /* address returned by negative sbrk call */

  unsigned long pagesz = malloc_getpagesize;

  MALLOC_LOCK;

  top_size = chunksize(top);
  extra = ((top_size - pad - MINSIZE + (pagesz-1)) / pagesz - 1) * pagesz;

  if (extra < (long)pagesz)  /* Not enough memory to release */
  {
    MALLOC_UNLOCK;
    return 0;
  }

  else
  {
    /* Test to make sure no one else called sbrk */
    current_brk = (char*)(MORECORE (0));
    if (current_brk != (char*)(top) + top_size)
    {
      MALLOC_UNLOCK;
      return 0;     /* Apparently we don't own memory; must fail */
    }

    else
    {
      new_brk = (char*)(MORECORE (-extra));

      if (new_brk == (char*)(MORECORE_FAILURE)) /* sbrk failed? */
      {
        /* Try to figure out what we have */
        current_brk = (char*)(MORECORE (0));
        top_size = current_brk - (char*)top;
        if (top_size >= (long)MINSIZE) /* if not, we are very very dead! */
        {
          sbrked_mem = current_brk - sbrk_base;
          set_head(top, top_size | PREV_INUSE);
        }
        MALLOC_UNLOCK;
        return 0;
      }

      else
      {
        /* Success. Adjust top accordingly. */
        set_head(top, (top_size - extra) | PREV_INUSE);
        sbrked_mem -= extra;
        MALLOC_UNLOCK;
        return 1;
      }
    }
  }
}
