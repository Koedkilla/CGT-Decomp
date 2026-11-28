/* GameSpy Voice SDK, PS2 headset layer (lgAud): the device list and its startup/cleanup */
typedef struct GVIDevice {
    s32 m_deviceID;      /* 0x00 */
    s32 m_types;         /* 0x04: 1 = capture, 2 = playback */
    void *m_methods[16]; /* 0x08 */
    void *m_data;        /* 0x48 */
} GVIDevice;

typedef struct GVIPS2HeadsetData {
    s32 m_handle;            /* 0x00 */
    u8 pad4[0x10];
    void *m_playbackSources; /* 0x14 */
    void *m_playbackBuffer;  /* 0x18 */
    u8 pad1C[0x20];
    void *m_captureBuffer;   /* 0x3C */
} GVIPS2HeadsetData;

/* read with lui/lw in the ROM: an incomplete array keeps that addressing whatever the small-data threshold is */
extern void *D_00829440[];   /* GVIDevices */

s32 func_0044B0C8(void *);                              /* ArrayLength */
GVIDevice *func_00510A08(s32);                          /* gviGetDevice */
void *gs_darray_0044af68(s32, s32, void (*)(void *));   /* ArrayNew */
void gs_darray_0044b048(void *);                        /* ArrayFree */
void *func_004CA198(u32);                               /* gsimalloc */
void func_004CA1E8(void *);                             /* gsifree */
s32 func_004DFF28(void *(*)(u32), void (*)(void *));    /* lgAudInit */
void func_004E0858(void);                               /* lgAudDeInit */
void func_004E0AF8(s32);                                /* lgAudClose */
void func_00512568(void *);                             /* gviFreeSourceList */
void func_00513568(GVIDevice *);                        /* gviFreeDevice */

s32 func_00510A38(GVIDevice *device) {
    s32 len;
    s32 i;

    if (!D_00829440[0])
        return -1;

    len = func_0044B0C8(D_00829440[0]);
    for (i = 0; i < len; i++) {
        if (func_00510A08(i) == device)
            return i;
    }

    return -1;
}

void func_00510AB0(void *elem) {
    GVIDevice *device = *(GVIDevice **)elem;
    GVIPS2HeadsetData *data = (GVIPS2HeadsetData *)device->m_data;

    func_004E0AF8(data->m_handle);

    if (device->m_types & 2) {
        if (data->m_playbackSources)
            func_00512568(data->m_playbackSources);
        func_004CA1E8(data->m_playbackBuffer);
    }

    if (device->m_types & 1) {
        func_004CA1E8(data->m_captureBuffer);
    }

    func_00513568(device);
}

s32 func_00510B30(void) {
    s32 result;

    D_00829440[0] = gs_darray_0044af68(sizeof(GVIDevice *), 2, func_00510AB0);
    if (!D_00829440[0])
        return 0;

    result = func_004DFF28(func_004CA198, func_004CA1E8);
    if (result < 0) {
        gs_darray_0044b048(D_00829440[0]);
        return 0;
    }

    return 1;
}

void func_00510B98(void) {
    if (D_00829440[0]) {
        gs_darray_0044b048(D_00829440[0]);
        D_00829440[0] = NULL;
    }

    func_004E0858();
}
