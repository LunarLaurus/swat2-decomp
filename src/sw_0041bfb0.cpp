// 0x0041bfb0 OPEN flags=/O2 size=238
// OPEN: DIFFERENT size differs: the object's function "?fn_0041bfb0@S1@@QAEXXZ" is 128 bytes, declared 238; DISTANCE order=63 size=110 slots=13 regs_local=12 regs_eval=1 bytes=95
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int f24; int f28; void fn_0041bfb0(void); };
struct S2 { int f0; int fn_0041bcc0(int, int, int, int, int); int fn_0043f020(void); int fn_0043f260(S1 *, int, S2 *); };
extern int g_00543400;
S2 *fn_005272b0(int);

void S1::fn_0041bfb0(void)
{
    int v0;
    S2 *v2;
    int v3;
    S2 *v6;
    int v8;

    v2 = fn_005272b0(0x18);
    v0 = 0;
    v3 = 0;
    if (v2) {
        v6 = fn_005272b0(0x14);
        v0 = 1;
        v3 = 1;
        if (v6) {
            v6->fn_0043f020();
            v6->f0 = (int)&g_00543400;
            goto L00439b52;
        }
        v6 = 0;
L00439b52:
        v3 = 3;
        if (!(v6 = fn_005272b0(0x100))) {
            v8 = v2->fn_0043f260(this, 0, v6);
            return;
        }
        v3 = 0;
        v8 = v2->fn_0043f260(this, v6->fn_0041bcc0(this->f8, this->f24, this->f28, this->f1c, this->f20), v6);
        return;
    }
    v8 = 0;
}
