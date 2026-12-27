// 0x00405d40 OPEN flags=/O2 size=128
// OPEN: DIFFERENT byte 0 (address 0x00405d40) differs; DISTANCE order=59 size=0 slots=0 regs_local=6 regs_eval=0 bytes=71
// OPEN: tried: Reddington search over spellings.
extern unsigned char g_00405dc0[];
extern int g_00541d94;
extern int g_00541d98;

void fn_00405d40(int p1)
{
    int v0;
    int v1;

    if (!((int (*)(void))g_00541d94)()) {
        goto L00405d96;
    }
    v0 = g_00541d98;
    v1 = ((int (__stdcall *)(int, int))v0)(0, 0);
    if ((unsigned int)(v1 & 0xff) > 22) {
        goto L00405d96;
    }
    switch (v1 & 0xff) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        goto L00405d79;
    case 8:
    case 9:
    case 0xa:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x13:
    case 0x14:
    case 0x16:
        return;
    case 0xb:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x15:
        goto L00405d96;
    }
L00405d79:
    if (((char (__stdcall *)(int, int))v0)(0x18, 0) == 0) {
        if (((char (__stdcall *)(int, int))v0)(0x40, 0) != 0) {
            goto L00405d96;
        }
        return;
    }
L00405d96:
    ;
}
