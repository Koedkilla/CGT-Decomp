struct mbuf {
    struct mbuf *m_next;
    struct mbuf *m_nextpkt;
};

struct ifqueue {
    struct mbuf *ifq_head;
    struct mbuf *ifq_tail;
    int ifq_len;
    int ifq_maxlen;
    int ifq_drops;
};

struct sppp {
    u8 pad0[0xDC];
    struct ifqueue if_snd;      /* 0xDC */
    u8 padF0[0x10];
    struct ifqueue pp_fastq;    /* 0x100 */
    struct ifqueue pp_cpq;      /* 0x114 */
};

void func_0029F868(struct mbuf *m);

#define IF_DEQUEUE(ifq, m) { \
    (m) = (ifq)->ifq_head; \
    if (m) { \
        if (((ifq)->ifq_head = (m)->m_nextpkt) == 0) \
            (ifq)->ifq_tail = 0; \
        (m)->m_nextpkt = 0; \
        (ifq)->ifq_len--; \
    } \
}

#define IF_PURGE(ifq) \
do { \
    struct mbuf *__m0; \
    for (;;) { \
        IF_DEQUEUE((ifq), __m0); \
        if (__m0 == NULL) \
            break; \
        else \
            func_0029F868(__m0); \
    } \
} while (0)

void func_002A7238(struct sppp *sp)
{
    IF_PURGE(&sp->if_snd);
    IF_PURGE(&sp->pp_fastq);
    IF_PURGE(&sp->pp_cpq);
}
