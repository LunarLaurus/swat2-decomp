// 0x004f2c60 OPEN flags=/O2 size=184
// OPEN: DIFFERENT size differs: the object's function "?fn_004f2c60@S1@@QAEXXZ" is 144 bytes, declared 184; DISTANCE order=48 size=40 slots=0 regs_local=4 regs_eval=0 bytes=101
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; S2 *fn_00407530(int, S2 *, S2 *, S2 *, S2 *, S2 *, S2 *, int); void fn_004f2c60(void); };
struct S2 { int fn_00407b70(int); int fn_00407dd0(int); };
struct S3 { int f0; };
struct S4 { int unk0[87]; S5 *f15c; };
struct S5 { int unk0[162]; int f288; };
extern S3 *g_00541c28;
extern int g_005c2788;
extern S4 *g_005d2fa0;
S1 *fn_005272b0(int);

void S1::fn_004f2c60(void)
{
    S1 *v0;
    S2 *v1;
    S2 *v3;

    if (g_005d2fa0->f15c->f288 == 0) {
        this->f8 = 1;
        return;
    }
    if ((unsigned int)(g_00541c28->f0 - this->f28) <= 7000) {
        v0 = this;
        v3 = (S2 *)-1;
        goto L004f2d07;
    }
    this->f28 = g_00541c28->f0;
    v0 = fn_005272b0(0x80);
    if (!v0) {
        v1 = 0;
        goto L004f2ced;
    }
    v1 = v0->fn_00407530((int)&g_005c2788, 0, 0, 0, 0, 0, 0, 1);
L004f2ced:
    v1->fn_00407dd0(0x50);
    v1->fn_00407b70(1);
    v3 = 0;
L004f2d07:
    ;
}
