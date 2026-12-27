// 0x00410450 OPEN flags=/O2 size=433
// OPEN: DIFFERENT size differs: the object's function "?fn_00410450@S1@@QAEDXZ" is 320 bytes, declared 433; DISTANCE order=125 size=113 slots=0 regs_local=7 regs_eval=12 bytes=246
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int f10; int f14; int f18; int f1c; char fn_00410450(void); };
struct S2 { int fn_00410610(S1 *, int); int fn_00410d90(S3 *, int, int); int fn_00411070(S3 *, int, int); };
struct S3 { S4 *fn_00442850(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S5 *f20; };
struct S5 { int fn_00520f80(int); };
extern int g_00541d94;
extern int g_00541d98;
int fn_00503d50(void);
int fn_00503e30(void);
int fn_005196a0(void);
int fn_00519780(void);
S2 *fn_005272b0(int);

char S1::fn_00410450(void)
{
    int v0;
    int v1;
    unsigned char v3;
    unsigned char v4;
    S2 *v6;
    int v7;
    int v11;
    S2 *v14;
    int v15;

    v0 = g_00541d94;
    ((int (*)(void))v0)();
    if (((int (*)(void))v0)() != 0) {
        goto L004104e9;
    }
    v1 = g_00541d98;
    if (((char (__stdcall *)(int, int))v1)(0, 0) != 0) {
        goto L004104bc;
    }
    this->f14 = 1;
    this->f18 = 1;
    return fn_00503e30();
L004104bc:
    v3 = ((char (__stdcall *)(int, int))v1)(0, 0);
    if (v3 != 1) {
    } else {
        v3 = (char)fn_00519780();
    }
    this->f14 = 1;
    this->f18 = 1;
    return v3;
L004104e9:
    v4 = ((char (__stdcall *)(int, int))g_00541d98)(0, 0);
    if (v4 == ((char (__stdcall *)(int, int))g_00541d98)(0, 0)) {
        goto L0041054c;
    }
    v7 = g_00541d98;
    if (((char (__stdcall *)(int, int))v7)(0, 0) != 0) {
        goto L0041051f;
    }
    if (((char (__stdcall *)(int, int))v7)(0, 0) == 7) {
    } else {
L0041051f:
        v6 = fn_005272b0(0x30);
        if (!v6) {
            goto L0041057f;
        }
        v11 = v6->fn_00411070(this->f8, this->f1c, 0xb);
        goto L00410581;
L0041054c:
        v7 = g_00541d98;
    }
    v6 = fn_005272b0(0x28);
    if (!v6) {
    } else {
        v11 = v6->fn_00410d90(this->f8, this->f1c, 0xa);
        goto L00410581;
    }
L0041057f:
    v11 = 0;
L00410581:
    this->f8->fn_00442850()->f20->fn_00520f80(v11);
    switch (((int (__stdcall *)(int, int))v7)(0, 0) & 0xff) {
    case 1:
        goto L004105af;
    case 0:
        goto L004105b9;
    default:
        goto L004105c1;
    }
L004105af:
    fn_005196a0();
    goto L004105c1;
L004105b9:
    fn_00503d50();
L004105c1:
    v14 = fn_005272b0(0x38);
    if (v14) {
        v15 = v14->fn_00410610(this, this->f1c);
    } else {
        v15 = 0;
    }
    this->f10 = v15;
    return v15;
}
