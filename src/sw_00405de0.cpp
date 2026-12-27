// 0x00405de0 OPEN flags=/O2 size=96
// OPEN: DIFFERENT size differs: the object's function "?fn_00405de0@@YADPAUS1@@@Z" is 128 bytes, declared 96 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=53 size=32 slots=0 regs_local=5 regs_eval=0 bytes=56
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[31]; int f7c; };
extern unsigned char g_00405e40[];
extern int g_00541d94;
extern int g_00541d98;

char fn_00405de0(S1 *p1)
{
    int v0;

    if (!((int (*)(void))g_00541d94)()) {
        goto L00405e28;
    }
    v0 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    if ((unsigned int)(v0 & 0xff) > 22) {
        goto L00405e1a;
    }
    switch (v0 & 0xff) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x13:
    case 0x14:
    case 0x16:
        goto L00405e16;
    case 8:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x15:
        goto L00405e1a;
    }
L00405e16:
    return 1;
L00405e1a:
    if ((v0 & 0xff) != 8) {
        goto L00405e28;
    }
    return p1->f7c < 0x6e;
L00405e28:
    return 0;
}
