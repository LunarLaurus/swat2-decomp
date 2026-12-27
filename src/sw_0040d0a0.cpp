// 0x0040d0a0 OPEN flags=/O2 size=600
// OPEN: DIFFERENT size differs: the object's function "?fn_0040d0a0@S1@@QAEHXZ" is 592 bytes, declared 600; DISTANCE order=153 size=8 slots=4 regs_local=1 regs_eval=0 bytes=307
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int fn_0040d0a0(void); };
struct S2 { int fn_0045a830(int, int); };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern S2 *g_005d23e8;
extern S3 *g_005d2fe0;

int S1::fn_0040d0a0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)((v1 & 0xffff) - 0xd) > 42) {
        v5 = (v1 & 0xffff) - 0xd;
    } else {
        switch (v1 & 0xffff) {
        case 0xd:
            goto L0040d0d4;
        case 0xe:
            goto L0040d0de;
        case 0xf:
            goto L0040d0e8;
        case 0x10:
            goto L0040d0f2;
        case 0x11:
            goto L0040d0fc;
        case 0x12:
            goto L0040d106;
        case 0x13:
            goto L0040d110;
        case 0x14:
            goto L0040d11a;
        case 0x15:
            goto L0040d124;
        case 0x16:
            goto L0040d12e;
        case 0x17:
            goto L0040d138;
        case 0x18:
            goto L0040d142;
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x24:
            v5 = (v1 & 0xffff) - 0xd;
            goto L0040d245;
        case 0x1d:
            goto L0040d14c;
        case 0x1e:
            goto L0040d156;
        case 0x1f:
            goto L0040d160;
        case 0x20:
            goto L0040d16a;
        case 0x21:
            goto L0040d174;
        case 0x22:
            goto L0040d17e;
        case 0x23:
            goto L0040d188;
        case 0x25:
            goto L0040d192;
        case 0x26:
            goto L0040d199;
        case 0x27:
            goto L0040d1a0;
        case 0x28:
            goto L0040d1a7;
        case 0x29:
            goto L0040d1ae;
        case 0x2a:
            goto L0040d1b5;
        case 0x2b:
            goto L0040d1bc;
        case 0x2c:
            goto L0040d1c3;
        case 0x2d:
            goto L0040d1ca;
        case 0x2e:
            goto L0040d1d1;
        case 0x2f:
            goto L0040d1d8;
        case 0x30:
            goto L0040d1df;
        case 0x31:
            goto L0040d1e6;
        case 0x32:
            goto L0040d1ed;
        case 0x33:
            goto L0040d1f4;
        case 0x34:
            goto L0040d1fb;
        case 0x35:
            goto L0040d202;
        case 0x36:
            goto L0040d209;
        case 0x37:
            goto L0040d210;
        }
L0040d0d4:
        v2 = 0x3542;
        goto L0040d215;
L0040d0de:
        v2 = 0x356b;
        goto L0040d215;
L0040d0e8:
        v2 = 0x3595;
        goto L0040d215;
L0040d0f2:
        v2 = 0x35be;
        goto L0040d215;
L0040d0fc:
        v2 = 0x35e8;
        goto L0040d215;
L0040d106:
        v2 = 0x3612;
        goto L0040d215;
L0040d110:
        v2 = 0x33e9;
        goto L0040d215;
L0040d11a:
        v2 = 0x3412;
        goto L0040d215;
L0040d124:
        v2 = 0x2b34;
        goto L0040d215;
L0040d12e:
        v2 = 0x343c;
        goto L0040d215;
L0040d138:
        v2 = 0x3465;
        goto L0040d215;
L0040d142:
        v2 = 0x348e;
        goto L0040d215;
L0040d14c:
        v2 = 0x2d00;
        goto L0040d215;
L0040d156:
        v2 = 0x2d09;
        goto L0040d215;
L0040d160:
        v2 = 0x2d12;
        goto L0040d215;
L0040d16a:
        v2 = 0x2d1b;
        goto L0040d215;
L0040d174:
        v2 = 0x2d24;
        goto L0040d215;
L0040d17e:
        v2 = 0x2d2d;
        goto L0040d215;
L0040d188:
        v2 = 0x2d36;
        goto L0040d215;
L0040d192:
        v2 = 0x2d5c;
        goto L0040d215;
L0040d199:
        v2 = 0x2c35;
        goto L0040d215;
L0040d1a0:
        v2 = 0x2c3e;
        goto L0040d215;
L0040d1a7:
        v2 = 0x2c47;
        goto L0040d215;
L0040d1ae:
        v2 = 0x2c50;
        goto L0040d215;
L0040d1b5:
        v2 = 0x2c59;
        goto L0040d215;
L0040d1bc:
        v2 = 0x2c62;
        goto L0040d215;
L0040d1c3:
        v2 = 0x2c6b;
        goto L0040d215;
L0040d1ca:
        v2 = 0x2c74;
        goto L0040d215;
L0040d1d1:
        v2 = 0x2c7d;
        goto L0040d215;
L0040d1d8:
        v2 = 0x2c86;
        goto L0040d215;
L0040d1df:
        v2 = 0x2c8f;
        goto L0040d215;
L0040d1e6:
        v2 = 0x2c9f;
        goto L0040d215;
L0040d1ed:
        v2 = 0x2caf;
        goto L0040d215;
L0040d1f4:
        v2 = 0x2cc9;
        goto L0040d215;
L0040d1fb:
        v2 = 0x2cb8;
        goto L0040d215;
L0040d202:
        v2 = 0x2cd1;
        goto L0040d215;
L0040d209:
        v2 = 0x2cdf;
        goto L0040d215;
L0040d210:
        v2 = 0x2cf2;
L0040d215:
        if (this) {
            v3 = (int)this + 4;
        } else {
            v3 = 0;
        }
        v4 = g_005d23e8->fn_0045a830(v3, 1);
        this->f28 = v4;
        v5 = g_005d2fe0->fn_00512a40(v0, v2, 1, v4, 0, 0);
    }
L0040d245:
    return v5;
}
