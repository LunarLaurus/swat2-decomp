// 0x00436660 OPEN flags=/O2 size=178
// OPEN: DIFFERENT size differs: the object's function "?fn_00436660@S1@@QAEXXZ" is 96 bytes, declared 178; DISTANCE order=37 size=82 slots=0 regs_local=3 regs_eval=0 bytes=74
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; void fn_00436660(void); };
struct S2 { int fn_00436720(S1 *, int, int, int); int fn_00436d90(S1 *, int, int); };
S2 *fn_005272b0(int);

void S1::fn_00436660(void)
{
    int v0;
    S2 *v1;
    S2 *v3;
    unsigned char v5;
    int v6;

    v0 = 0;
    v1 = fn_005272b0(0x24);
    if (v1) {
        v3 = fn_005272b0(0x30);
        v0 = 1;
        v5 = 1;
        if (!v3) {
            v6 = 0;
L004366d5:
            this->f10 = v1->fn_00436d90(this, v6, 0);
            return;
        }
        v6 = v3->fn_00436720(this, 0, this->f1c, this->f20);
        goto L004366d5;
    }
    this->f10 = 0;
}
