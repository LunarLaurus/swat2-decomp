// 0x0040d0a0 OPEN flags=/O2 size=600
// OPEN: DIFFERENT size differs: the object's function "?fn_0040d0a0@S1@@QAEXXZ" is 592 bytes, declared 600; DISTANCE order=159 size=8 slots=4 regs_local=1 regs_eval=0 bytes=307
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; void fn_0040d0a0(void); };
struct S2 { int fn_0045a830(int, int); };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern S2 *g_005d23e8;
extern S3 *g_005d2fe0;

void S1::fn_0040d0a0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)((v1 & 0xffff) - 0xd) > 42) {
        goto L0040d245;
    }
    switch (v1 & 0xffff) {
    case 0xd:
        goto L0040d0d4;
    case 0xe:
        v2 = 0x356b;
        goto L0040d215;
    case 0xf:
        v2 = 0x3595;
        goto L0040d215;
    case 0x10:
        v2 = 0x35be;
        goto L0040d215;
    case 0x11:
        v2 = 0x35e8;
        goto L0040d215;
    case 0x12:
        v2 = 0x3612;
        goto L0040d215;
    case 0x13:
        v2 = 0x33e9;
        goto L0040d215;
    case 0x14:
        v2 = 0x3412;
        goto L0040d215;
    case 0x15:
        v2 = 0x2b34;
        goto L0040d215;
    case 0x16:
        v2 = 0x343c;
        goto L0040d215;
    case 0x17:
        v2 = 0x3465;
        goto L0040d215;
    case 0x18:
        v2 = 0x348e;
        goto L0040d215;
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x24:
        goto L0040d245;
    case 0x1d:
        v2 = 0x2d00;
        goto L0040d215;
    case 0x1e:
        v2 = 0x2d09;
        goto L0040d215;
    case 0x1f:
        v2 = 0x2d12;
        goto L0040d215;
    case 0x20:
        v2 = 0x2d1b;
        goto L0040d215;
    case 0x21:
        v2 = 0x2d24;
        goto L0040d215;
    case 0x22:
        v2 = 0x2d2d;
        goto L0040d215;
    case 0x23:
        v2 = 0x2d36;
        goto L0040d215;
    case 0x25:
        v2 = 0x2d5c;
        goto L0040d215;
    case 0x26:
        v2 = 0x2c35;
        goto L0040d215;
    case 0x27:
        v2 = 0x2c3e;
        goto L0040d215;
    case 0x28:
        v2 = 0x2c47;
        goto L0040d215;
    case 0x29:
        v2 = 0x2c50;
        goto L0040d215;
    case 0x2a:
        v2 = 0x2c59;
        goto L0040d215;
    case 0x2b:
        v2 = 0x2c62;
        goto L0040d215;
    case 0x2c:
        v2 = 0x2c6b;
        goto L0040d215;
    case 0x2d:
        v2 = 0x2c74;
        goto L0040d215;
    case 0x2e:
        v2 = 0x2c7d;
        goto L0040d215;
    case 0x2f:
        v2 = 0x2c86;
        goto L0040d215;
    case 0x30:
        v2 = 0x2c8f;
        goto L0040d215;
    case 0x31:
        v2 = 0x2c9f;
        goto L0040d215;
    case 0x32:
        v2 = 0x2caf;
        goto L0040d215;
    case 0x33:
        v2 = 0x2cc9;
        goto L0040d215;
    case 0x34:
        v2 = 0x2cb8;
        goto L0040d215;
    case 0x35:
        v2 = 0x2cd1;
        goto L0040d215;
    case 0x36:
        v2 = 0x2cdf;
        goto L0040d215;
    case 0x37:
        v2 = 0x2cf2;
L0040d215:
        if (!this) {
            goto L0040d21e;
        }
        v3 = (int)this + 4;
        goto L0040d220;
    }
L0040d0d4:
    v2 = 0x3542;
    goto L0040d215;
L0040d21e:
    v3 = 0;
L0040d220:
    v4 = g_005d23e8->fn_0045a830(v3, 1);
    this->f28 = v4;
    g_005d2fe0->fn_00512a40(v0, v2, 1, v4, 0, 0);
L0040d245:
    ;
}
