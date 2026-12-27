// 0x00422b60 OPEN flags=/O2 size=239
// OPEN: DIFFERENT size differs: the object's function "?fn_00422b60@S1@@QAEHXZ" is 128 bytes, declared 239; DISTANCE order=64 size=111 slots=0 regs_local=8 regs_eval=0 bytes=103
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int fn_00422b60(void); };
struct S2 { int fn_00422c50(S1 *, int); int fn_00426900(int, int, int); int fn_0043f260(S1 *, int, int); };
S2 *fn_005272b0(int);

int S1::fn_00422b60(void)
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
    if (!v2) {
        v8 = 0;
L00422c2b:
        this->f10 = v8;
        return this->vf6();
    }
    v4 = fn_005272b0(0x1c);
    v0 = 1;
    v3 = 1;
    if (!v4) {
        v6 = 0;
L00422bd1:
        v3 = 0;
        v4 = fn_005272b0(0x3c);
        v0 = 3;
        if (!v4) {
            v3 = 0;
            v8 = v2->fn_0043f260(this, 0, v6);
            goto L00422c2b;
        }
        v3 = 0;
        v8 = v2->fn_0043f260(this, v4->fn_00426900(this->f8, this->f1c, 0x30), v6);
        goto L00422c2b;
    }
    v6 = v4->fn_00422c50(this, this->f1c);
    goto L00422bd1;
}
