// 0x0042d750 OPEN flags=/O2 size=311
// OPEN: DIFFERENT size differs: the object's function "?fn_0042d750@S1@@QAEDXZ" is 176 bytes, declared 311; DISTANCE order=75 size=135 slots=0 regs_local=10 regs_eval=0 bytes=140
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; int f8; int unkc; int f10; int f14; int f18; int f1c; char fn_0042d750(void); };
struct S2 { int fn_00426900(int, int, int); int fn_0042d890(S1 *, int); int fn_0043f260(S1 *, int, int); };
extern int g_00541d94;
extern int g_00541d98;
int fn_00519780(void);
S2 *fn_005272b0(int);

char S1::fn_0042d750(void)
{
    int v0;
    int v1;
    int v2;
    unsigned char v4;
    S2 *v6;
    int v8;
    int v11;
    S2 *v12;
    int v13;

    v0 = g_00541d94;
    v1 = 0;
    v2 = ((int (*)(void))v0)();
    if (v2 == 0) {
        ((int (__stdcall *)(int, int))v0)(v2, v2);
        v4 = ((char (*)(void))g_00541d98)();
        if (v4 != 1) {
        } else {
            v4 = (char)fn_00519780();
        }
        this->f14 = 1;
        this->f18 = 1;
        return v4;
    }
    v6 = fn_005272b0(0x18);
    v8 = 0;
    if (!v6) {
        goto L0042d860;
    }
    v12 = fn_005272b0(0x18);
    v1 = 1;
    v8 = 1;
    if (!v12) {
        v11 = 0;
    } else {
        v11 = v12->fn_0042d890(this, this->f1c);
    }
    v8 = 0;
    v12 = fn_005272b0(0x3c);
    v1 = 3;
    if (!v12) {
        goto L0042d84e;
    }
    v8 = 0;
    v13 = v6->fn_0043f260(this, v12->fn_00426900(this->f8, this->f1c, 0x30), v11);
    goto L0042d862;
L0042d84e:
    v8 = 0;
    v13 = v6->fn_0043f260(this, 0, v11);
    goto L0042d862;
L0042d860:
    v13 = 0;
L0042d862:
    this->f10 = v13;
    return this->vf6();
}
