// 0x00442790 OPEN flags=/O2 size=184
// OPEN: DIFFERENT size differs: the object's function "?fn_00442790@S1@@QAEXXZ" is 96 bytes, declared 184; DISTANCE order=35 size=88 slots=0 regs_local=1 regs_eval=0 bytes=55
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; void fn_00442790(void); int fn_00442910(void); int fn_00442d40(void); };
struct S2 { int unk0[58]; S3 *fe8; };
struct S3 { int unk0[32]; S1 *f80; };
extern int g_00541b78;
extern int g_00546560;
S2 *fn_005027a0(void);
int fn_005275f0(void);

void S1::fn_00442790(void)
{
    S2 *v0;
    S3 *v1;

L00442790:
    this->f0 = (int)&g_00546560;
    this->fn_00442d40();
    v0 = fn_005027a0();
    v1 = v0->fe8;
    if (!v1) {
        goto L004427e1;
    }
L004427cf:
    if (v1->f80 != this) {
        goto L004427e1;
    }
L004427d7:
    v1->f80 = 0;
L004427e1:
    this->fn_00442910();
    fn_005275f0();
    fn_005275f0();
    fn_005275f0();
    fn_005275f0();
    ((int (*)(void))g_00541b78)();
    return;
}
