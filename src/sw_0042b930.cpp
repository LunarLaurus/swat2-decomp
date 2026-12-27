// 0x0042b930 OPEN flags=/O2 size=272
// OPEN: DIFFERENT size differs: the object's function "?fn_0042b930@S1@@QAEPAU1@XZ" is 304 bytes, declared 272 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=92 size=32 slots=1 regs_local=3 regs_eval=20 bytes=165
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; S1 *fn_0042b930(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern unsigned char g_0042ba40[];
extern int g_00541d24;
extern int g_00541d94;
extern S2 *g_005d2fe0;

S1 *S1::fn_0042b930(void)
{
    int v0;
    int v1;
    int v2;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)(v1 & 0xffff) > 28) {
        v2 = 0;
        goto L0042b9dc;
    }
    switch (v1 & 0xffff) {
    case 0:
        v2 = 0x3351;
        goto L0042b9dc;
    case 1:
        v2 = 0x2922;
        goto L0042b9dc;
    case 2:
        v2 = 0x2e98;
        goto L0042b9dc;
    case 3:
        v2 = 0x2eff;
        goto L0042b9dc;
    case 4:
        v2 = 0x2abb;
        goto L0042b9dc;
    case 5:
        v2 = 0x2987;
        goto L0042b9dc;
    case 6:
        v2 = 0x29ed;
        goto L0042b9dc;
    case 7:
        v2 = 0x2a54;
        goto L0042b9dc;
    case 8:
        v2 = 0x3284;
        goto L0042b9dc;
    case 9:
        v2 = 0x321f;
        goto L0042b9dc;
    case 0xa:
        v2 = 0x32e8;
        goto L0042b9dc;
    case 0xb:
        v2 = 0x274b;
        goto L0042b9dc;
    case 0xc:
        goto L0042b967;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
        v2 = 0;
        goto L0042b9dc;
    case 0x19:
        v2 = 0x2e3d;
        goto L0042b9dc;
    case 0x1a:
        v2 = 0x2e0a;
        goto L0042b9dc;
    case 0x1b:
        v2 = 0x2e2d;
        goto L0042b9dc;
    case 0x1c:
        goto L0042b9d7;
    }
L0042b967:
    v2 = 0x36c6;
    goto L0042b9dc;
L0042b9d7:
    v2 = 0x2e1c;
L0042b9dc:
    if (v2) {
        g_005d2fe0->fn_00512a40(v0, v2, 1, 0, 1, 0);
    }
    return this;
}
