// 0x00404590 OPEN flags=/O2 size=216
// OPEN: DIFFERENT size differs: the object's function "?fn_00404590@@YAHPAUS1@@@Z" is 160 bytes, declared 216; DISTANCE order=37 size=56 slots=0 regs_local=12 regs_eval=2 bytes=110
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *fn_00442850(void); int fn_00520f80(S4 *); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S1 *f20; S3 *f24; };
struct S3 { int fn_0048a6b0(int, int); };
struct S4 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; int fn_00520e70(S1 *, int, int); };
extern int g_00541f00;
extern int g_00574188;
S4 *fn_005272b0(int);
int fn_005275d2(void);

int fn_00404590(S1 *p1)
{
    S2 *v0;
    S3 *v1;
    S1 *v2;
    S4 *v3;

    v0 = p1->fn_00442850();
    v1 = v0->f24;
    v2 = p1;
    p1 = v0->f20;
    v3 = fn_005272b0(0x58);
    if (v3) {
        v3->fn_00520e70(v2, (int)&g_00574188, 2);
        v3->f1c = 0;
        v3->f20 = 0;
        v3->f24 = 0;
        v3->f28 = 0;
        v3->f2c = 0;
        fn_005275d2();
        fn_005275d2();
        v3->f0 = (int)&g_00541f00;
        v3->fc = 0xd1;
    } else {
        v3 = 0;
    }
    p1->fn_00520f80(v3);
    v1->fn_0048a6b0(0x35, (int)&g_00574188);
    v1->fn_0048a6b0(0x32, (int)&g_00574188);
    return 1;
}
