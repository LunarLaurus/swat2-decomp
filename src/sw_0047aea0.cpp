// 0x0047aea0 OPEN flags=/O2 size=117
// OPEN: DIFFERENT size differs: the object's function "?fn_0047aea0@S1@@QAEXXZ" is 80 bytes, declared 117; DISTANCE order=32 size=37 slots=0 regs_local=2 regs_eval=1 bytes=66
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; int fn_004204b0(int); void fn_0047aea0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
S1 *fn_005272b0(int);

void S1::fn_0047aea0(void)
{
    S1 *v0;
    int v1;

    if (this->f8->f10 != 0) {
        v0 = this;
        goto L0047af05;
    }
    v0 = fn_005272b0(0x18);
    if (v0) {
        if (!this->f8) {
            v1 = v0->fn_004204b0(0);
            goto L0047aeff;
        }
        v1 = v0->fn_004204b0((int)this->f8 - 4);
        goto L0047aeff;
    }
    v1 = 0;
L0047aeff:
    this->f8->f10 = v1;
L0047af05:
    ;
}
