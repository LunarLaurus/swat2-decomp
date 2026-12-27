// 0x0040c4f0 OPEN flags=/O2 size=252
// OPEN: DIFFERENT size differs: the object's function "?fn_0040c4f0@@YAXH@Z" is 288 bytes, declared 252 (if the 36 extra bytes are the file's own static init and exit code, declare behind=36 on the header line); DISTANCE order=95 size=36 slots=0 regs_local=1 regs_eval=1 bytes=92
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern unsigned char g_0040c5ec[];
extern int g_00541d24;
extern S1 *g_005d2fe0;

void fn_0040c4f0(int p1)
{
    int v0;
    int v1;

    v0 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)(v0 & 0xffff) > 28) {
        goto L0040c5a1;
    }
    switch (v0 & 0xffff) {
    case 0:
        goto L0040c51e;
    case 1:
        v1 = 0x2920;
        goto L0040c58c;
    case 2:
        v1 = 0x2e96;
        goto L0040c58c;
    case 3:
        v1 = 0x2efd;
        goto L0040c58c;
    case 4:
        v1 = 0x2ab9;
        goto L0040c58c;
    case 5:
        v1 = 0x2985;
        goto L0040c58c;
    case 6:
        v1 = 0x29eb;
        goto L0040c58c;
    case 7:
        v1 = 0x2a52;
        goto L0040c58c;
    case 8:
        v1 = 0x3282;
        goto L0040c58c;
    case 9:
        v1 = 0x321d;
        goto L0040c58c;
    case 0xa:
        v1 = 0x32e6;
        goto L0040c58c;
    case 0xb:
        v1 = 0x2749;
        goto L0040c58c;
    case 0xc:
        v1 = 0x36c4;
        goto L0040c58c;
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
        goto L0040c5a1;
    case 0x19:
    case 0x1c:
        goto L0040c587;
    case 0x1a:
        v1 = 0x2e08;
        goto L0040c58c;
    case 0x1b:
        v1 = 0x2e2b;
        goto L0040c58c;
    }
L0040c51e:
    v1 = 0x334f;
    goto L0040c58c;
L0040c587:
    v1 = 0x2e1a;
L0040c58c:
    g_005d2fe0->fn_00512a40(p1, v1, 1, 0, 1, 0);
L0040c5a1:
    ;
}
