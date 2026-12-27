// 0x004010e0 OPEN flags=/O2 size=244
// OPEN: DIFFERENT size differs: the object's function "?fn_004010e0@@YAXH@Z" is 144 bytes, declared 244; DISTANCE order=32 size=100 slots=0 regs_local=8 regs_eval=1 bytes=122
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[19]; int f4c; int f50; };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S2 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

void fn_004010e0(int p1)
{
    S1 *v2;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S2 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (fn_00401250(&loc32, 0)) {
        v8 = 0;
        if (loc32.f8 <= 0) {
            goto L00401185;
        }
        v9 = 0;
        do {
            v2 = ((S1 * (*)(void))g_00541d94)();
            if (v2->f50 <= 0) {
                v8 = v9;
            } else {
                v7 = 0;
L00401145:
                v4 = v2->f4c;
                v5 = ((int *)v4)[v7];
                if ((((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) == p1) {
                    if (!v6) {
                        goto L004011ab;
                    }
                    if (v5 == v6) {
                        goto L004011ab;
                    }
                }
                v7 = v7 + 1;
                if (v7 < v2->f50) {
                    goto L00401145;
                }
            }
            v9 = v8 + 1;
            v8 = v9;
        } while (v9 < loc32.f8);
    }
L00401185:
    fn_005275cc();
    return;
L004011ab:
    fn_005275cc();
}
