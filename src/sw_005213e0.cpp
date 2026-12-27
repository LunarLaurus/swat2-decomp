// 0x005213e0 OPEN flags=/O2 size=220
// OPEN: DIFFERENT size differs: the object's function "?fn_005213e0@@YGHPAUS2@@@Z" is 128 bytes, declared 220; DISTANCE order=41 size=92 slots=0 regs_local=4 regs_eval=2 bytes=95
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S3 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; };
struct S2 { int f0; int f4; };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int unk0[85]; S5 *f154; };
struct S5 { int unk0[12]; int f30; };
extern int g_00541b58;
extern int g_00541c1c;
extern S4 *g_005d2fa0;
char fn_00405d40(int);
int __stdcall fn_0052760e(int);
int fn_00527794(void);
int __stdcall fn_005277a0(int);
int fn_005277f4(void);

int __stdcall fn_005213e0(S2 *p1)
{
    S3 *v0;
    S3 *v1;
    int v2;
    S1 loc40;

L005213e0:
    fn_005277a0(0xa);
    fn_005277f4();
    if (!((int (__stdcall *)(int, int, S1 *))g_00541c1c)(p1->f0, p1->f4, &loc40)) {
        goto L00521470;
    }
L0052143e:
    if (!loc40.f4) {
        goto L00521470;
    }
    v0 = loc40.f4;
L00521446:
    v1 = v0->f0;
    v2 = v0->f8;
    if (!fn_0052760e(g_00541b58)) {
        goto L0052146c;
    }
L0052145f:
    if (fn_00405d40(v2) != 0) {
        goto L00521496;
    }
L0052146c:
    if (v1 != 0) {
        v0 = v1;
        goto L00521446;
    }
L00521470:
    fn_00527794();
    return 0;
L00521496:
    fn_00527794();
    return v2;
}
