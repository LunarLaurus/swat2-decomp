// 0x0041c630 OPEN flags=/O2 size=260
// OPEN: DIFFERENT size differs: the object's function "?fn_0041c630@S2@@QAEXHHHHH@Z" is 208 bytes, declared 260; DISTANCE order=63 size=52 slots=0 regs_local=10 regs_eval=16 bytes=188
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int unk8[24]; int f68; int f6c; int f70; unsigned char f74; char unk75; short unk76; int unk78[24]; int fd8; int fdc; int fe0; int fe4; int fe8; int fec; int ff0; int ff4; unsigned char ff8; char unkf9; short unkfa; int ffc; void fn_0041c630(int, int, int, int, int); int fn_004248f0(int, int, int, int, int, int); };
extern int g_00541ce8;
extern int g_00543450;
extern int g_00543458;

void S2::fn_0041c630(int p1, int p2, int p3, int p4, int p5)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S1 *v7;
    int v8;
    int v9;

L0041c630:
    this->fn_004248f0(p1, p2, p3, p4, p5, 0);
    v0 = p2 - p4;
    v1 = v0 ^ (v0 >> 0x1f);
    this->ff4 = 0;
    v2 = v1 - (v0 >> 0x1f);
    v3 = p3 - p5;
    this->f0 = (int)&g_00543458;
    v4 = v3 ^ (v3 >> 0x1f);
    this->f4 = (int)&g_00543450;
    v5 = v4 - (v3 >> 0x1f);
    if (v2 < v5) {
        v6 = v5;
        goto L0041c6af;
    }
L0041c6ad:
    v6 = v2;
L0041c6af:
    this->ff0 = v6;
    v7 = (S1 *)((int)this + 0x34);
    ((int (*)(int, int, int, int, S1 *))g_00541ce8)((int)&p2, (int)&p4, 1, 1, v7);
    v8 = v7->f0;
    v9 = v7->f4;
    this->fe0 = -1;
    this->fdc = -1;
    this->f68 = v8;
    this->fe4 = v8;
    this->fe8 = v9;
    this->f6c = v9;
    this->f70 = 0;
    this->fec = 0;
    this->f74 = 5;
    this->fd8 = 0;
    this->ff8 = 0;
    this->ffc = 0;
    return;
}
