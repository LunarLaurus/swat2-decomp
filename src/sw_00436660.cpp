// 0x00436660 OPEN flags=/O2 size=178
// OPEN: DIFFERENT size differs: the object's function "?fn_00436660@S1@@QAEXXZ" is 96 bytes, declared 178; DISTANCE order=33 size=82 slots=0 regs_local=3 regs_eval=0 bytes=78
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; void fn_00436660(void); };
struct S2 { int fn_00436720(S1 *, int, int, int); int fn_00436d90(S1 *, int, int); };
S2 *fn_005272b0(int);

void S1::fn_00436660(void)
{
    int v2;
    int v0;
    S2 *v1;
    S2 *v3;
    unsigned short v6;

    v0 = 0;
    if (v1 = fn_005272b0(0x24)) {
        v3 = fn_005272b0(0x30);
        v6 = v3 ? v3->fn_00436720(this, 0, this->f1c, this->f20) : 0;
        v2 = v1->fn_00436d90(this, v6, 0);
    } else {
        v2 = 0;
    }
    this->f10 = v2;
}
