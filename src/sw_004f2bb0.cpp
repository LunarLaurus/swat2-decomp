// 0x004f2bb0 OPEN flags=/O2 size=161
// OPEN: DIFFERENT size differs: the object's function "?fn_004f2bb0@S1@@QAEXXZ" is 128 bytes, declared 161; DISTANCE order=40 size=33 slots=0 regs_local=0 regs_eval=0 bytes=92
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; void fn_004f2bb0(void); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[162]; int f288; int unk28c[50]; S6 *f354; };
struct S4 { S5 *fn_00407530(int, S5 *, S5 *, S5 *, S5 *, S5 *, S5 *, int); };
struct S5 { int fn_00407b70(int); int fn_00407dd0(int); };
struct S6 { int fn_00446c90(int); };
extern int g_005c2788;
extern S2 *g_005d2fa0;
S4 *fn_005272b0(int);

void S1::fn_004f2bb0(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;

    v0 = g_005d2fa0;
    v1 = v0->f15c;
    v2 = fn_005272b0(0x80);
    if (!v2) {
        v3 = 0;
        goto L004f2c07;
    }
    v3 = v2->fn_00407530((int)&g_005c2788, 0, 0, 0, 0, 0, 0, 1);
L004f2c07:
    v3->fn_00407dd0(0x50);
    v3->fn_00407b70(1);
    v1->f354->fn_00446c90(1);
    v1->f288 = 1;
    this->f4 = 1;
}
