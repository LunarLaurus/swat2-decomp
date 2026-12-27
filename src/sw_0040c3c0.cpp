// 0x0040c3c0 OPEN flags=/O2 size=268
// OPEN: DIFFERENT size differs: the object's function "?fn_0040c3c0@S1@@QAEPAU1@XZ" is 304 bytes, declared 268 (if the 36 extra bytes are the file's own static init and exit code, declare behind=36 on the header line); DISTANCE order=102 size=36 slots=1 regs_local=4 regs_eval=0 bytes=164
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; S1 *fn_0040c3c0(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern unsigned char g_0040c4cc[];
extern int g_00541d24;
extern int g_00541d94;
extern S2 *g_005d2fe0;

S1 *S1::fn_0040c3c0(void)
{
    int v0;
    int v1;
    int v2;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)(v1 & 0xffff) > 28) {
        goto L0040c47f;
    }
    switch (v1 & 0xffff) {
    case 0:
        goto L0040c3f5;
    case 1:
        v2 = 0x2921;
        goto L0040c46a;
    case 2:
        v2 = 0x2e97;
        goto L0040c46a;
    case 3:
        v2 = 0x2efe;
        goto L0040c46a;
    case 4:
        v2 = 0x2aba;
        goto L0040c46a;
    case 5:
        v2 = 0x2986;
        goto L0040c46a;
    case 6:
        v2 = 0x29ec;
        goto L0040c46a;
    case 7:
        v2 = 0x2a53;
        goto L0040c46a;
    case 8:
        v2 = 0x3283;
        goto L0040c46a;
    case 9:
        v2 = 0x321e;
        goto L0040c46a;
    case 0xa:
        v2 = 0x32e7;
        goto L0040c46a;
    case 0xb:
        v2 = 0x274a;
        goto L0040c46a;
    case 0xc:
        v2 = 0x36c5;
        goto L0040c46a;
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
        goto L0040c47f;
    case 0x19:
        v2 = 0x2e3c;
        goto L0040c46a;
    case 0x1a:
        v2 = 0x2e09;
        goto L0040c46a;
    case 0x1b:
        v2 = 0x2e2c;
        goto L0040c46a;
    case 0x1c:
        goto L0040c465;
    }
L0040c3f5:
    v2 = 0x3350;
    goto L0040c46a;
L0040c465:
    v2 = 0x2e1b;
L0040c46a:
    g_005d2fe0->fn_00512a40(v0, v2, 1, 0, 1, 0);
L0040c47f:
    ;
    return this;
}
