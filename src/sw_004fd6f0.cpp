// 0x004fd6f0 OPEN flags=/O2 size=255
// OPEN: DIFFERENT size differs: the object's function "?fn_004fd6f0@@YAXXZ" is 160 bytes, declared 255; DISTANCE order=45 size=95 slots=0 regs_local=12 regs_eval=3 bytes=123
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00525000(void); };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S2 *, int);
int fn_00401de0(int, S1 *);
int fn_005275cc(void);
int fn_005275d2(void);

void fn_004fd6f0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S1 *v5;
    int v6;
    int v7;
    int v8;
    S2 loc32;

L004fd6f0:
    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 1)) {
        goto L004fd7a0;
    }
L004fd72e:
    v0 = 0;
    if (loc32.f8 <= 0) {
        goto L004fd7a0;
    }
L004fd73a:
    v1 = g_00541d94;
    v2 = g_00541d98;
    v3 = 0;
L004fd746:
    v4 = loc32.f4;
    v5 = (S1 *)((int *)v4)[v3];
    if (!v5->fn_00525000()) {
        v7 = v3;
        goto L004fd793;
    }
L004fd758:
    v5->fn_00525000();
    ((int (*)(void))v1)();
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 7) {
        goto L004fd78f;
    }
L004fd771:
    if (((char (__stdcall *)(int, int))v2)(0x1b, 0) != 1) {
        goto L004fd78f;
    }
L004fd77d:
    if (fn_00401de0(v6, v5) != 0) {
        goto L004fd7c6;
    }
L004fd78f:
    v7 = v0;
L004fd793:
    v8 = v7 + 1;
    v0 = v8;
    if (v8 < loc32.f8) {
        v3 = v8;
        goto L004fd746;
    }
L004fd7a0:
    fn_005275cc();
    return;
L004fd7c6:
    fn_005275cc();
    return;
}
