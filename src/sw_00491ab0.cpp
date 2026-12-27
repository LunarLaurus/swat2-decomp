// 0x00491ab0 OPEN flags=/O2 size=312
// OPEN: DIFFERENT size differs: the object's function "?fn_00491ab0@@YGXHHHHH@Z" is 320 bytes, declared 312 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=121 size=8 slots=4 regs_local=6 regs_eval=15 bytes=235
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int unk0[11]; S3 *f2c; };
struct S3 { int unk0[41]; int fa4; };
extern int g_00541cdc;
extern int g_00541d08;
extern int g_00541d18;
int fn_004a93f0(int, int, int, int, int, int, int);
int fn_004ce370(int, int, int, int);

void __stdcall fn_00491ab0(int p1, int p2, int p3, int p4, int p5)
{
    int v0;
    int v1;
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
    int v15;
    S1 loc8;

    ((int (__stdcall *)(S1 *))g_00541d18)(&loc8);
    v0 = fn_004ce370(loc8.f0, loc8.f4, p4, p5);
    v1 = ((S2 * (*)(void))g_00541cdc)()->f2c->fa4;
    v15 = 1;
    p4 = 1;
    v3 = v0 + 4;
L00491b0b:
    v4 = v3 ^ (v3 >> 0x1f);
    v5 = v4 - (v3 >> 0x1f);
    v6 = v5 & 7;
    v7 = v6 ^ (v3 >> 0x1f);
    v8 = v7 - (v3 >> 0x1f);
    if ((unsigned int)v8 > 7) {
        v10 = p2;
        v11 = p3;
        goto L00491b5a;
    }
    switch (v8) {
    case 0:
        goto L00491b2d;
    case 1:
        v10 = p2 + 0x10;
        v11 = p3 - 0x10;
        goto L00491b5a;
    case 2:
        v10 = p2 + 0x10;
        v11 = p3;
        goto L00491b5a;
    case 3:
        v10 = p2 + 0x10;
        v11 = p3 + 0x10;
        goto L00491b5a;
    case 4:
        v9 = p2;
        goto L00491b4a;
    case 5:
        v9 = p2 - 0x10;
L00491b4a:
        v10 = v9;
        v11 = p3 + 0x10;
        goto L00491b5a;
    case 6:
        v10 = p2 - 0x10;
        v11 = p3;
        goto L00491b5a;
    case 7:
        goto L00491b54;
    }
L00491b2d:
    v10 = p2;
    v11 = p3 - 0x10;
    goto L00491b5a;
L00491b54:
    v10 = p2 - 0x10;
    v11 = p3 - 0x10;
L00491b5a:
    if (!((int (__stdcall *)(int, int))g_00541d08)(v10 >> 4, v11 >> 4)) {
        p2 = v10;
        p3 = v11;
        goto L00491ba2;
    }
    v12 = p4 * v15;
    v3 = v8 + v12;
    if (v3 >= 0) {
        goto L00491b88;
    }
    v3 = v3 + 8;
L00491b88:
    v15 = v15 + 1;
    p4 = -p4;
    if (v15 <= 7) {
        goto L00491b0b;
    }
L00491ba2:
    fn_004a93f0(p1, p2, p3, 1, 1, 0xea, 1);
}
