// 0x00405b50 OPEN flags=/O2 size=291
// OPEN: DIFFERENT size differs: the object's function "?fn_00405b50@@YAHHHHHPAUS4@@PAUS5@@@Z" is 272 bytes, declared 291; DISTANCE order=55 size=19 slots=3 regs_local=0 regs_eval=14 bytes=217
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; int unk8[11]; };
struct S2 { int unk0[11]; S6 *f2c; };
struct S3 { int f0; int f4; };
struct S4 { int f0; };
struct S5 { int f0; };
struct S6 { int unk0[41]; int fa4; };
extern int g_00541cdc;
extern int g_00541ce4;
extern int g_00541ce8;
extern int g_00541d0c;

int fn_00405b50(int p1, int p2, int p3, int p4, S4 *p5, S5 *p6)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S3 loc60;
    S1 loc52;

L00405b50:
    if (!p5) {
        goto L00405b63;
    }
L00405b61:
    p5->f0 = 0;
L00405b63:
    if (!p6) {
        goto L00405b6d;
    }
L00405b6b:
    p6->f0 = 0;
L00405b6d:
    ((int (*)(int, int, int, int, S1 *))g_00541ce8)((int)&p1, (int)&p3, 0x10, 0x10, &loc52);
    ((S2 * (*)(void))g_00541cdc)();
    if (!((int (*)(S1 *))g_00541ce4)(&loc52)) {
        goto L00405c66;
    }
    v0 = 0;
    v1 = 0;
L00405bb1:
    if (!loc52.f0) {
        goto L00405bc9;
    }
L00405bba:
    loc60.f0 = loc52.f0 / 0x10;
    goto L00405bcd;
L00405bc9:
    loc60.f0 = 0;
L00405bcd:
    if (!loc52.f4) {
        goto L00405be4;
    }
L00405bd5:
    loc60.f4 = loc52.f4 / 0x10;
    goto L00405be8;
L00405be4:
    loc60.f4 = 0;
L00405be8:
    v2 = ((int (__stdcall *)(S3 *))g_00541d0c)(&loc60);
    if ((short)v2 == 1) {
        goto L00405c5c;
    }
L00405bff:
    if ((short)v2 != 2) {
        goto L00405c23;
    }
L00405c05:
    if (!p5) {
        goto L00405c13;
    }
L00405c0d:
    p5->f0 = 1;
L00405c13:
    if ((v1 + 1) <= 3) {
        goto L00405c1c;
    }
L00405c18:
    if (!v0) {
        goto L00405c5c;
    }
L00405c1c:
    v3 = 1;
    goto L00405c25;
L00405c23:
    v3 = 0;
L00405c25:
    if ((short)v2 != 3) {
        goto L00405c39;
    }
L00405c2b:
    if (!p6) {
        goto L00405c39;
    }
L00405c33:
    p6->f0 = 1;
L00405c39:
    if (((int (*)(S1 *))g_00541ce4)(&loc52) != 0) {
        v0 = v3;
        v1 += 1;
        goto L00405bb1;
    }
L00405c4f:
    return 1;
L00405c5c:
    return 0;
L00405c66:
    return 1;
}
