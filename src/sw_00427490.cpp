// 0x00427490 OPEN flags=/O2 /GX size=176
// OPEN: DIFFERENT size differs: the object's function "?fn_00427490@@YAXPAUS1@@H@Z" is 192 bytes, declared 176 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=49 size=16 slots=0 regs_local=8 regs_eval=12 bytes=133
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int f8; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; int unk8[11]; };
extern int g_00541ce4;
extern int g_00541ce8;
int fn_004275d0(int, int);

void fn_00427490(S1 *p1, int p2)
{
    int v0;
    S1 *v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S3 loc68;
    S2 loc60;
    S4 loc52;

L00427490:
    v0 = p1->f8;
    v1 = (S1 *)(v0 - 1);
    if ((int)v1 < 0) {
        goto L00427539;
    }
L004274a4:
    v2 = p1;
    p1 = v1;
    v3 = (int)v1 - 1;
    v4 = v2->f4;
    v5 = ((int *)v4)[(int)v1];
    loc60.f4 = v5;
    v6 = ((int *)v4)[v3];
    v7 = v3 - 1;
    loc60.f0 = v6;
    if (fn_004275d0(v6, v5) != 0) {
        goto L00427539;
    }
L004274d1:
    v8 = v2->f4;
    loc68.f4 = ((int *)v8)[v7];
    loc68.f0 = ((int *)v8)[v7 - 1];
    ((int (*)(S2 *, S3 *, int, int, S4 *))g_00541ce8)(&loc60, &loc68, 1, 1, &loc52);
    if (p2 <= 0) {
        goto L00427521;
    }
L0042750c:
    v9 = g_00541ce4;
    v10 = p2;
L00427513:
    ((int (*)(S4 *))v9)(&loc52);
    v10 -= 1;
    if (v10 != 0) {
        goto L00427513;
    }
L00427520:
L00427521:
    ((int *)v2->f4)[(int)p1] = loc52.f4;
    ((int *)v2->f4)[v3] = loc52.f0;
L00427539:
    return;
}
