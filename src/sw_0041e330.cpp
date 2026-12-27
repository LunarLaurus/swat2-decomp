// 0x0041e330 OPEN flags=/O2 size=117
// OPEN: DIFFERENT size differs: the object's function "?fn_0041e330@S1@@QAEXXZ" is 80 bytes, declared 117; DISTANCE order=32 size=37 slots=0 regs_local=2 regs_eval=1 bytes=66
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; void fn_0041e330(void); int fn_004204b0(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
S1 *fn_005272b0(int);

void S1::fn_0041e330(void)
{
    S1 *v0;
    S2 *v1;
    int v2;

    if (this->f8->f10 != 0) {
        v0 = this;
        goto L0041e395;
    }
    v0 = fn_005272b0(0x18);
    if (v0) {
        v1 = this->f8;
        if (!v1) {
            v2 = v0->fn_004204b0(0);
            goto L0041e38f;
        }
        v2 = v0->fn_004204b0((int)v1 - 4);
        goto L0041e38f;
    }
    v2 = 0;
L0041e38f:
    this->f8->f10 = v2;
L0041e395:
    ;
}
