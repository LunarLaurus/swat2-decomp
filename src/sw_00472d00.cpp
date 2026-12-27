// 0x00472d00 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00472d00@S1@@QAEXXZ" is 64 bytes, declared 116; DISTANCE order=27 size=52 slots=0 regs_local=2 regs_eval=3 bytes=43
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[28]; S2 *f74; void fn_00472d00(void); };
struct S2 { S2 *f0; int unk4; int f8; };
extern int g_00549420;
int fn_005273d0(int);
int fn_00527af4(void);
int fn_00527cf2(void);

void S1::fn_00472d00(void)
{
    S2 *v0;
    S2 *v1;

L00472d00:
    this->f0 = (int)&g_00549420;
    if (!this->f74) {
        goto L00472d47;
    }
    v0 = this->f74;
L00472d33:
    v1 = v0->f0;
    fn_005273d0(v0->f8);
    if (v1 != 0) {
        v0 = v1;
        goto L00472d33;
    }
L00472d47:
    fn_00527cf2();
    fn_00527af4();
    return;
}
