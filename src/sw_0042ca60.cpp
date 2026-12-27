// 0x0042ca60 OPEN flags=/O2 size=324
// OPEN: DIFFERENT size differs: the object's function "?fn_0042ca60@@YAXHPAUS1@@PAUS4@@PAUS5@@@Z" is 320 bytes, declared 324; DISTANCE order=91 size=4 slots=0 regs_local=16 regs_eval=18 bytes=243
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; int unk8[11]; };
struct S4 { int f0; int f4; };
struct S5 { int f0; };
extern int g_00541ce4;
extern int g_00541ce8;
int fn_004915e0(int, int);

void fn_0042ca60(int p1, S1 *p2, S4 *p3, S5 *p4)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    S2 loc60;
    S3 loc52;

L0042ca60:
    if ((unsigned int)p1 > 7) {
        goto L0042cb78;
    }
L0042ca77:
    switch (p1) {
    case 0:
        goto L0042ca7e;
    case 1:
        goto L0042ca88;
    case 2:
        goto L0042ca94;
    case 3:
        goto L0042ca9c;
    case 4:
        goto L0042caa4;
    case 5:
        goto L0042caac;
    case 6:
        goto L0042cab8;
    case 7:
        goto L0042cac2;
    }
L0042ca7e:
    v3 = 0;
    v4 = -p4->f0;
    goto L0042cacc;
L0042ca88:
    v2 = p4->f0;
    v3 = v2;
    v4 = -v2;
    goto L0042cacc;
L0042ca94:
    v3 = p4->f0;
    v4 = 0;
    goto L0042cacc;
L0042ca9c:
    v1 = p4->f0;
    goto L0042caca;
L0042caa4:
    v3 = 0;
    v4 = p4->f0;
    goto L0042cacc;
L0042caac:
    v0 = p4->f0;
    v3 = -v0;
    v4 = v0;
    goto L0042cacc;
L0042cab8:
    v3 = -p4->f0;
    v4 = 0;
    goto L0042cacc;
L0042cac2:
    v1 = -p4->f0;
L0042caca:
    v3 = v1;
    v4 = v1;
L0042cacc:
    v5 = p2->f0;
    loc60.f0 = v3 + v5;
    loc60.f4 = v4 + p2->f4;
    p3->f0 = v5;
    p3->f4 = p2->f4;
    ((int (*)(S1 *, S2 *, int, int, S3 *))g_00541ce8)(p2, &loc60, 0x10, 0x10, &loc52);
    v6 = g_00541ce4;
    if (!((int (*)(S3 *))v6)(&loc52)) {
        goto L0042cb51;
    }
L0042cb20:
    if (!fn_004915e0(loc52.f0, loc52.f4)) {
        goto L0042cb51;
    }
L0042cb36:
    p3->f0 = loc52.f0;
    p3->f4 = loc52.f4;
    if (((int (*)(S3 *))v6)(&loc52) != 0) {
        goto L0042cb20;
    }
L0042cb51:
    v7 = p2->f0;
    v8 = p3->f0;
    v9 = p3->f4;
    v10 = v7 - v8;
    v11 = p2->f4;
    v12 = v11 - v9;
    if (((v10 ^ (v10 >> 0x1f)) - (v10 >> 0x1f)) <= ((v12 ^ (v12 >> 0x1f)) - (v12 >> 0x1f))) {
        goto L0042cb7a;
    }
L0042cb6f:
    return;
L0042cb78:
L0042cb7a:
    return;
}
