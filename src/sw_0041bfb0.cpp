// 0x0041bfb0 OPEN flags=/O2 size=238
// OPEN: DIFFERENT size differs: the object's function "?fn_0041bfb0@S1@@QAEXXZ" is 144 bytes, declared 238; DISTANCE order=65 size=94 slots=0 regs_local=6 regs_eval=0 bytes=110
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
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
    S2 *v7;
    int v8;

    v0 = 0;
    v2 = fn_005272b0(0x18);
    v3 = 0;
    if (v2) {
        v7 = fn_005272b0(0x14);
        v0 = 1;
        v3 = 1;
        if (!v7) {
            v6 = 0;
L0041c022:
            v3 = 0;
            v7 = fn_005272b0(0x100);
            v0 = 3;
            if (!v7) {
                v3 = 0;
                v8 = v2->fn_0043f260(this, 0, v6);
                goto L0041c089;
            }
            v3 = 0;
            v8 = v2->fn_0043f260(this, v7->fn_0041bcc0(this->f8, this->f24, this->f28, this->f1c, this->f20), v6);
            goto L0041c089;
        }
        v7->fn_0043f020();
        v7->f0 = (int)&g_00543400;
        v6 = v7;
        goto L0041c022;
    }
    v8 = 0;
L0041c089:
    this->f10 = v8;
}
