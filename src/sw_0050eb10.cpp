// 0x0050eb10 OPEN flags=/O2 size=355
// OPEN: DIFFERENT size differs: the object's function "?fn_0050eb10@S2@@QAEXPAUS1@@H@Z" is 304 bytes, declared 355; DISTANCE order=51 size=51 slots=0 regs_local=13 regs_eval=6 bytes=204
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[70]; int f118; S4 *fn_00442850(void); int fn_00442b30(void); };
struct S2 { int unk0[84]; int f150; void fn_0050eb10(S1 *, int); };
struct S3 { int fn_005085d0(S1 *); int fn_0050a760(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S5 *f20; };
struct S5 { int fn_00521050(void); };
extern int g_00541c0c;
extern int g_00541cf0;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;
int fn_00404c00(S1 *, int);
int fn_00406320(S1 *);
int fn_004a9350(S1 *, int, int);
int __stdcall fn_0050cf80(int, int, int);
int __stdcall fn_0052764a(S1 *, int);
int __stdcall fn_00527656(int);

void S2::fn_0050eb10(S1 *p1, int p2)
{
    int v0;
    int v1;
    S1 *v2;
    S1 *v3;
    int v4;
    int v5;
    int v6;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = g_00541d28;
    v2 = p1;
    p1 = ((S1 * (__stdcall *)(int, int))v1)(0x34, 0);
    ((int (__stdcall *)(S1 *, int))g_00541d30)(p1, ((int (__stdcall *)(int, int))v1)(0x35, 0));
    v3 = ((S1 * (*)(void))g_00541cf0)();
    p1 = v3;
    if (!v3) {
        goto L0050ebde;
    }
    v4 = ((int (*)(void))g_00541d94)();
    if (!p2) {
        goto L0050ebbf;
    }
    this->f150 += 1;
    fn_0050cf80(v4, v0, 0x24);
    ((int (__stdcall *)(int, int))g_00541d9c)(0x45, 1);
    v5 = g_00541d98;
    if (((char (__stdcall *)(int, int))v5)(0x3f, 0) == -1) {
        goto L0050ebbf;
    }
    g_005d2fa0->fn_0050a760(((int (__stdcall *)(int, int))v5)(0x3f, 0) & 0xff);
L0050ebbf:
    fn_00406320(p1);
    fn_004a9350(p1, 0xd1, 0);
    goto L0050ebf1;
L0050ebde:
    if (!p2) {
        goto L0050ebf1;
    }
    fn_0050cf80(v0, v0, 0x24);
L0050ebf1:
    if (!v2->fn_00442b30()) {
        goto L0050ec08;
    }
    g_005d2fa0->fn_005085d0(v2);
L0050ec08:
    ((int (*)(void))g_00541c0c)();
    ((int (__stdcall *)(int, int))g_00541d9c)(0x40, 1);
    v2->fn_00442850()->f20->fn_00521050();
    v2->f118 = 0;
    fn_00404c00(v2, 1);
    v6 = fn_0052764a(v2, 0);
    if (!v6) {
        goto L0050ec6a;
    }
    fn_00527656(v6);
L0050ec6a:
    ;
}
