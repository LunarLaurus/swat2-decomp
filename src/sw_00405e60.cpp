// 0x00405e60 OPEN flags=/O2 size=269
// OPEN: DIFFERENT size differs: the object's function "?fn_00405e60@@YAXHPAUS1@@PAUS4@@@Z" is 256 bytes, declared 269; DISTANCE order=25 size=13 slots=0 regs_local=8 regs_eval=4 bytes=196
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual int vf0(int); int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };
struct S2 { int f0; int unk4; int unk8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; };
struct S3 { S5 *f0; };
struct S4 { int unk0; int f4; int f8; };
struct S5 { int unk0; int f4; };
extern int g_00541c48;
extern int g_00541d80;
extern int g_00572978;
int fn_005051b0(int, int, int, int, int);
S2 *fn_005272b0(S1 *);
int fn_005273d0(S2 *);

void fn_00405e60(int p1, S1 *p2, S4 *p3)
{
    S1 *v0;
    int v1;
    S1 *v2;
    S2 *v3;
    int v4;
    int v5;
    int v10;

    if (p2->f20) {
        fn_005051b0((int)&g_00572978, 0, 0, 0, 0);
    }
    v0 = p2;
    p2 = (S1 *)0x34;
    if (!p3) {
        goto L00405ecd;
    }
    v1 = p3->f8;
    v2 = (S1 *)(v1 * 4 + 0x34);
    p2 = v2;
    v3 = fn_005272b0(v2);
    v3->f30 = v1;
    if (v1 <= 0) {
    } else {
        v4 = 0;
        v5 = (int)v3 + 0x34;
        do {
            v4 += 1;
            v5 += 4;
            *(int *)((char *)v5 - 4) = ((int *)p3->f4)[v4 - 1];
        } while (v4 < v1);
        goto L00405ee0;
L00405ecd:
        v3 = fn_005272b0((S1 *)0x34);
        v3->f30 = 0;
    }
L00405ee0:
    v10 = g_00541c48;
    ((int (__stdcall *)(int, int))v10)((int)v3 + 4, (int)v3 + 8);
    v3->f0 = 0x3e;
    v3->fc = v0->f4;
    v3->f10 = v0->f8;
    v3->f14 = v0->fc;
    v3->f18 = v0->f10;
    v3->f1c = v0->f14;
    v3->f20 = v0->f18;
    v3->f2c = v0->f24;
    if (v0->f1c) {
        ((int (__stdcall *)(int, int))v10)((int)v3 + 0x24, (int)v3 + 0x28);
    } else {
        v3->f24 = 0;
        v3->f28 = 0;
    }
    ((int (__stdcall *)(S2 *, S1 *))((S3 * (*)(void))g_00541d80)()->f0->f4)(v3, p2);
    fn_005273d0(v3);
    if (v0) {
        v0->vf0(1);
    }
}
