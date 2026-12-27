// 0x00437a80 OPEN flags=/O2 size=568
// OPEN: DIFFERENT size differs: the object's function "?fn_00437a80@S1@@QAEHXZ" is 576 bytes, declared 568 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=191 size=8 slots=2 regs_local=38 regs_eval=0 bytes=344
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int fn_00437a80(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern S2 *g_005d2fe0;

int S1::fn_00437a80(void)
{
    int v0;
    int v1;
    int v2;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)((v1 & 0xffff) - 0xd) > 42) {
        v2 = 0;
        goto L00437bf3;
    }
    switch (v1 & 0xffff) {
    case 0xd:
        goto L00437ab2;
    case 0xe:
        v2 = 0x356a;
        goto L00437bf3;
    case 0xf:
        v2 = 0x3594;
        goto L00437bf3;
    case 0x10:
        v2 = 0x35bd;
        goto L00437bf3;
    case 0x11:
        v2 = 0x35e7;
        goto L00437bf3;
    case 0x12:
        v2 = 0x3611;
        goto L00437bf3;
    case 0x13:
        v2 = 0x33e8;
        goto L00437bf3;
    case 0x14:
        v2 = 0x3411;
        goto L00437bf3;
    case 0x15:
        v2 = 0x2b33;
        goto L00437bf3;
    case 0x16:
        v2 = 0x343b;
        goto L00437bf3;
    case 0x17:
        v2 = 0x3464;
        goto L00437bf3;
    case 0x18:
        v2 = 0x348d;
        goto L00437bf3;
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x24:
        v2 = 0;
        goto L00437bf3;
    case 0x1d:
        v2 = 0x2cff;
        goto L00437bf3;
    case 0x1e:
        v2 = 0x2d08;
        goto L00437bf3;
    case 0x1f:
        v2 = 0x2d11;
        goto L00437bf3;
    case 0x20:
        v2 = 0x2d1a;
        goto L00437bf3;
    case 0x21:
        v2 = 0x2d23;
        goto L00437bf3;
    case 0x22:
        v2 = 0x2d2c;
        goto L00437bf3;
    case 0x23:
        v2 = 0x2d35;
        goto L00437bf3;
    case 0x25:
        v2 = 0x2d5b;
        goto L00437bf3;
    case 0x26:
        v2 = 0x2c34;
        goto L00437bf3;
    case 0x27:
        v2 = 0x2c3d;
        goto L00437bf3;
    case 0x28:
        v2 = 0x2c46;
        goto L00437bf3;
    case 0x29:
        v2 = 0x2c4f;
        goto L00437bf3;
    case 0x2a:
        v2 = 0x2c58;
        goto L00437bf3;
    case 0x2b:
        v2 = 0x2c61;
        goto L00437bf3;
    case 0x2c:
        v2 = 0x2c6a;
        goto L00437bf3;
    case 0x2d:
        v2 = 0x2c73;
        goto L00437bf3;
    case 0x2e:
        v2 = 0x2c7c;
        goto L00437bf3;
    case 0x2f:
        v2 = 0x2c85;
        goto L00437bf3;
    case 0x30:
        v2 = 0x2c8e;
        goto L00437bf3;
    case 0x31:
        v2 = 0x2c9e;
        goto L00437bf3;
    case 0x32:
        v2 = 0x2cae;
        goto L00437bf3;
    case 0x33:
        v2 = 0x2cc8;
        goto L00437bf3;
    case 0x34:
        v2 = 0x2cb7;
        goto L00437bf3;
    case 0x35:
        v2 = 0x2cd0;
        goto L00437bf3;
    case 0x36:
        v2 = 0x2cde;
        goto L00437bf3;
    case 0x37:
        v2 = 0x2cf1;
L00437bf3:
        return g_005d2fe0->fn_00512a40(v0, v2, 1, 0, 0, 0);
    }
L00437ab2:
    v2 = 0x3541;
    goto L00437bf3;
}
