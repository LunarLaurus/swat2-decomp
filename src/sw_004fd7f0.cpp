// 0x004fd7f0 OPEN flags=/O2 size=209
// OPEN: DIFFERENT size differs: the object's function "?fn_004fd7f0@@YAHXZ" is 144 bytes, declared 209; DISTANCE order=49 size=65 slots=0 regs_local=4 regs_eval=0 bytes=114
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S1 *, int);
int fn_00401de0(int, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fd7f0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S1 loc32;

L004fd7f0:
    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 7)) {
        goto L004fd872;
    }
L004fd82e:
    if (loc32.f8 <= 0) {
        goto L004fd872;
    }
L004fd834:
    v0 = g_00541d94;
    v1 = g_00541d98;
    v2 = 0;
L004fd840:
    v3 = loc32.f4;
    v4 = ((int *)v3)[v2];
    ((int (*)(void))v0)();
    if (((char (__stdcall *)(int, int))v1)(0x1b, 0) != 0) {
        goto L004fd869;
    }
L004fd857:
    if (fn_00401de0(v5, v4) != 0) {
        goto L004fd898;
    }
L004fd869:
    v2 += 1;
    if (v2 < loc32.f8) {
        goto L004fd840;
    }
L004fd872:
    fn_005275cc();
    return 0;
L004fd898:
    fn_005275cc();
    return 1;
}
