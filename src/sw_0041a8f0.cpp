// 0x0041a8f0 OPEN flags=/O2 size=236
// OPEN: DIFFERENT size differs: the object's function "?fn_0041a8f0@S1@@QAEXXZ" is 144 bytes, declared 236; DISTANCE order=68 size=92 slots=0 regs_local=6 regs_eval=1 bytes=114
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; void fn_0041a8f0(void); };
struct S2 { int fn_0041a9e0(S1 *, int, int); int fn_00425590(int, int, int, int, int, int, int); int fn_0043f260(S1 *, int, int); };
S2 *fn_005272b0(int);

void S1::fn_0041a8f0(void)
{
    int v0;
    S2 *v2;
    int v3;
    S2 *v4;
    int v6;
    int v8;

    v0 = 0;
    v2 = fn_005272b0(0x18);
    v3 = 0;
    if (v2) {
        v4 = fn_005272b0(0x1c);
        v0 = 1;
        if (!v4) {
            v6 = 0;
L0041a965:
            v3 = 0;
            v4 = fn_005272b0(0x54);
            v0 = 3;
            if (!v4) {
                v3 = 0;
                v8 = v2->fn_0043f260(this, 0, v6);
                goto L0041a9c7;
            }
            v3 = 0;
            v8 = v2->fn_0043f260(this, v4->fn_00425590(this->f8, this->f1c, this->f20, 0, 0, 1, 1), v6);
            goto L0041a9c7;
        }
        v6 = v4->fn_0041a9e0(this, this->f1c, this->f20);
        goto L0041a965;
    }
    v8 = 0;
L0041a9c7:
    this->f10 = v8;
}
