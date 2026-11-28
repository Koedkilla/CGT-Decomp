/* GameSpy Voice SDK, PS2 headset layer (lgAud): the device list */
typedef struct GVIDevice {
    s32 m_deviceID;      /* 0x00 */
    s32 m_types;         /* 0x04: 1 = capture, 2 = playback */
    void *m_methods[16]; /* 0x08 */
    void *m_data;        /* 0x48 */
} GVIDevice;

/* read with lui/lw in the ROM: an incomplete array keeps that addressing whatever the small-data threshold is */
extern void *D_00829440[];   /* GVIDevices */

s32 func_0044B0C8(void *);                              /* ArrayLength */
GVIDevice *func_00510A08(s32);                          /* gviGetDevice */

s32 func_00510A38(GVIDevice *device) {
    s32 len;
    s32 i;

    if (!D_00829440[0])
        return -1;

    len = func_0044B0C8(D_00829440[0]);
    for (i = 0; i < len; i++) {
        if (device == func_00510A08(i))
            return i;
    }

    return -1;
}
