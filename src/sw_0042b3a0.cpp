// 0x0042b3a0 OPEN flags=/O2 size=272
// OPEN: DIFFERENT size differs: the object's function "?fn_0042b3a0@S1@@QAEPAU1@XZ" is 304 bytes, declared 272 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=99 size=32 slots=0 regs_local=3 regs_eval=20 bytes=164
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; S1 *fn_0042b3a0(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern unsigned char g_0042b4b0[];
extern int g_00541d24;
extern int g_00541d94;
extern S2 *g_005d2fe0;

S1 *S1::fn_0042b3a0(void)
{
    int v0;
    int v1;
    int v2;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)(v1 & 0xffff) > 28) {
        v2 = 0;
        goto L0042b44c;
    }
    switch (v1 & 0xffff) {
    case 0:
        v2 = 0x3352;
        goto L0042b44c;
    case 1:
        v2 = 0x2923;
        goto L0042b44c;
    case 2:
        v2 = 0x2e99;
        goto L0042b44c;
    case 3:
        v2 = 0x2f00;
        goto L0042b44c;
    case 4:
        v2 = 0x2abc;
        goto L0042b44c;
    case 5:
        v2 = 0x2988;
        goto L0042b44c;
    case 6:
        v2 = 0x29ee;
        goto L0042b44c;
    case 7:
        v2 = 0x2a55;
        goto L0042b44c;
    case 8:
        v2 = 0x3285;
        goto L0042b44c;
    case 9:
        v2 = 0x3220;
        goto L0042b44c;
    case 0xa:
        v2 = 0x32e9;
        goto L0042b44c;
    case 0xb:
        v2 = 0x274c;
        goto L0042b44c;
    case 0xc:
        goto L0042b3d7;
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
        goto L0042b44c;
    case 0x19:
        v2 = 0x2e3e;
        goto L0042b44c;
    case 0x1a:
        v2 = 0x2e0b;
        goto L0042b44c;
    case 0x1b:
        v2 = 0x2e2e;
        goto L0042b44c;
    case 0x1c:
        goto L0042b447;
    }
L0042b3d7:
    v2 = 0x36c7;
    goto L0042b44c;
L0042b447:
    v2 = 0x2e1d;
L0042b44c:
    if (v2) {
        g_005d2fe0->fn_00512a40(v0, v2, 1, 0, 1, 0);
    }
    return this;
}
