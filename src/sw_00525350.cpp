// 0x00525350 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_00525350@S1@@QAEHXZ" is 80 bytes, declared 134; DISTANCE order=29 size=54 slots=0 regs_local=1 regs_eval=0 bytes=59
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[71]; S2 *f120; int unk124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; int f140; int fn_00442790(void); int fn_00525350(void); };
struct S2 { int fn_00407a90(void); };
extern int g_00552720;
int fn_005273d0(int);
int fn_005275de(void);

int S1::fn_00525350(void)
{
    int v0;
    S2 *v1;

    this->f0 = (int)&g_00552720;
    v0 = this->f140;
    if (v0) {
        fn_005273d0(v0);
        this->f140 = 0;
    }
    v1 = this->f120;
    if (v1) {
        v1->fn_00407a90();
    }
    fn_005275de();
    return this->fn_00442790();
}
