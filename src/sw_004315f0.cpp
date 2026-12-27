// 0x004315f0 OPEN flags=/O2 size=748
// OPEN: DIFFERENT size differs: the object's function "?fn_004315f0@S6@@QAEPAUS7@@XZ" is 624 bytes, declared 748; DISTANCE order=137 size=124 slots=3 regs_local=24 regs_eval=15 bytes=443
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { int f0; int f4; };
struct S2 { int unk0[28]; int f70; int unk74[43]; int f120; S8 *fn_00407530(int, int, int, int, int, int, int, int); S9 *fn_00411710(S2 *, int, int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { int f0; int f4; };
struct S5 { S2 *f0; int unk4; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; S7 *f8; S9 *fc; int unk10; S3 *f14; S7 *fn_004315f0(void); };
struct S7 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; };
struct S8 { int fn_00407b70(int); };
struct S9 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S10 { int f0; S2 *f4; int f8; int unkc; int unk10; };
struct S11 { int unk0[58]; int fe8; };
extern int g_00541be4;
extern int g_00541be8;
extern int g_00541bec;
extern int g_00541bfc;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d18;
extern int g_00541d2c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00574ea8;
extern int g_00574eb0;
extern int g_00574ebc;
extern int g_00574ec8;
extern int g_00574ecc;
int fn_0042f750(int, int, int, int);
S2 *__stdcall fn_004318e0(S1 *);
S11 *fn_005027a0(void);
int __stdcall fn_005128e0(int, int);
S2 *fn_005272b0(int);
S7 *fn_005275de(void);
int __stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbsicmp(int, int);

S7 *S6::fn_004315f0(void)
{
    S7 *v0;
    S2 *v1;
    S1 *v2;
    S2 *v3;
    S7 *v4;
    S2 *v5;
    S8 *v6;
    int v7;
    int v8;
    S4 *v9;
    int v10;
    S2 *v11;
    S9 *v12;
    S5 loc28;
    S10 loc20;

L004315f0:
    v0 = this->f8;
    v1 = v0->f8;
    v2 = (S1 *)((int)v0 + 0x1c);
    v3 = fn_004318e0(v2);
    loc20.f4 = v3;
    if (v1 != v3) {
        goto L00431640;
    }
L00431624:
    v4 = this->f8;
    v4->f14 = 1;
    return v4;
L00431640:
    v5 = fn_005272b0(0x80);
    loc28.f0 = v5;
    if (!v5) {
        goto L0043167a;
    }
L0043165e:
    v6 = v5->fn_00407530((int)&g_00574ecc, 0, 0, 0, 0, 0, 0, 1);
    goto L0043167c;
L0043167a:
    v6 = 0;
L0043167c:
    v6->fn_00407b70(1);
    fn_0042f750(this->f4, v2->f0, v2->f4, 3);
    ((int (*)(void))g_00541d94)();
    v7 = g_00541d98;
    if (((char (__stdcall *)(int, int))v7)(0, 0) == 2) {
        goto L004316e2;
    }
L004316be:
    if (((char (__stdcall *)(int, int))v7)(0, 0) != 1) {
        goto L004316fa;
    }
L004316ca:
    if (!((char (__stdcall *)(int, int))v7)(0x2b, 0)) {
        goto L004316e2;
    }
L004316d6:
    if (((char (__stdcall *)(int, int))v7)(0x26, 0) == 5) {
        goto L004316fa;
    }
L004316e2:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x26, 5);
    ((int (__stdcall *)(int, int))g_00541d9c)(0x2b, 1);
L004316fa:
    loc28.f0 = 0;
    if (!loc20.f4) {
        goto L00431714;
    }
L0043170a:
    loc28.f0 = ((S2 * (*)(void))g_00541d94)();
L00431714:
    fn_005277c4(((int (__stdcall *)(int, int))g_00541d2c)(0x38, 0));
    if (_mbsicmp(loc20.f0, (int)&g_00574ec8) != 0) {
        goto L0043176d;
    }
L0043174d:
    ((int (__stdcall *)(int, int, int))g_00541be4)((int)&g_00574ebc, 0, 0);
    this->f14 = ((S3 * (*)(void))g_00541be8)();
    v8 = (int)&g_00574ebc;
    goto L0043180f;
L0043176d:
    if (((char (__stdcall *)(int, int))v7)(0, 0) != 0) {
        goto L004317f4;
    }
L00431779:
    ((int (__stdcall *)(int, int, int))g_00541be4)((int)&g_00574eb0, 0, 0);
    this->f14 = ((S3 * (*)(void))g_00541be8)();
    ((int (__stdcall *)(int))g_00541bec)((int)&g_00574eb0);
    if (!loc28.f0) {
        goto L00431817;
    }
L004317a4:
    if (((char (__stdcall *)(int, int))v7)(0, 0) != 0) {
        goto L004317bc;
    }
L004317ae:
    if (!((char (__stdcall *)(int, int))v7)(0x3c, 0)) {
        goto L004317e6;
    }
L004317bc:
    if (((char (__stdcall *)(int, int))v7)(0, 0) == 8) {
        goto L004317e6;
    }
L004317ca:
    if (((char (__stdcall *)(int, int))v7)(0, 0) == 9) {
        goto L004317e6;
    }
L004317d8:
    if (((char (__stdcall *)(int, int))v7)(0, 0) != 0xe) {
        goto L00431817;
    }
L004317e6:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x3c, 1);
    goto L00431817;
L004317f4:
    ((int (__stdcall *)(int, int, int))g_00541be4)((int)&g_00574ea8, 0, 0);
    this->f14 = ((S3 * (*)(void))g_00541be8)();
    v8 = (int)&g_00574ea8;
L0043180f:
    ((int (__stdcall *)(int))g_00541bec)(v8);
L00431817:
    fn_005027a0();
    v9 = ((S4 * (__stdcall *)(S5 *))g_00541d18)(&loc28);
    v10 = fn_005128e0(v9->f0, v9->f4);
    if (v10 != 0) {
        goto L0043185a;
    }
L00431841:
    v1->f120 = v10;
    ((int (__stdcall *)(int))g_00541bfc)(2);
    this->vf9();
    goto L004318b8;
L0043185a:
    ((int (__stdcall *)(int))g_00541c2c)(v1->f70);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v11 = fn_005272b0(0x38);
    loc20.f4 = v11;
    if (!v11) {
        goto L004318a7;
    }
L00431889:
    v12 = v11->fn_00411710(v1, 0, this->f14->vf17(v1->f70) - 1, 0, 0x3c);
    goto L004318a9;
L004318a7:
    v12 = 0;
L004318a9:
    this->fc = v12;
    v12->vf5();
L004318b8:
    return fn_005275de();
}
