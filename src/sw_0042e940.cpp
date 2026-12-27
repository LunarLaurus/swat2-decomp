// 0x0042e940 OPEN flags=/O2 size=414
// OPEN: DIFFERENT size differs: the object's function "?fn_0042e940@S5@@QAEHHH@Z" is 336 bytes, declared 414; DISTANCE order=34 size=78 slots=0 regs_local=25 regs_eval=12 bytes=271
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; };
struct S2 { int f0; int unk4; };
struct S3 { int f0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; int f4; int fn_0042e940(int, int); };
struct S6 { int f0; int unk4; };
extern int g_00541b74;
extern int g_00541c14;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541ea0;
extern int g_005d2fa0;
int fn_0042f750(int, int, int, int);
int fn_0042fb30(int, int, int);
int fn_005275f0(void);
int __stdcall fn_005275f6(int, int);
int fn_005275fc(void);

int S5::fn_0042e940(int p1, int p2)
{
    S5 *v0;
    unsigned char v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v8;
    S4 *v9;
    int v10;
    int v11;
    int v12;
    int v14;
    int v15;
    S2 loc48;
    S6 loc40;
    S3 loc32;

    v0 = this;
    v1 = 1;
    v2 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc48);
    v3 = v2->f4;
    v4 = v2->f0;
    v5 = ((int (*)(int, int, int, int))g_00541c14)(v4, v3, p1, p2);
    v6 = ((int (*)(int, int, int, int))g_00541d1c)(v4, v3, p1, p2);
    fn_005275fc();
    loc32.f0 = (int)&g_00541ea0;
    fn_005275f6(0x32, 0xa);
    loc32.f8 = 0;
    ((int (__stdcall *)(int, S3 *, int))g_00541b74)(this->f4, &loc32, 0);
    v15 = 0;
    loc48.f0 = loc32.f8;
    if (loc48.f0 <= 0) {
        v0 = this;
        goto L0042ea9c;
    }
L0042ea09:
    v8 = ((int *)loc32.f4)[v15];
    v9 = ((S4 * (__stdcall *)(int))g_00541d18)((int)&loc40);
    v10 = v9->f4;
    v11 = v9->f0;
    if (((int (*)(int, int, int, int))g_00541d1c)(v4, v3, v11, v10) > v6) {
        goto L0042ea7f;
    }
    v12 = ((int (*)(int, int, int, int))g_00541c14)(v4, v3, v11, v10);
    v14 = v5 - v12;
    if (v14 >= 0) {
L0042ea5e:
        if (v14 <= 7) {
            fn_0042fb30(v0->f4, v8, 2);
            v1 = 0;
        }
L0042ea7f:
        v15 = v15 + 1;
        if (v15 < loc48.f0) {
            goto L0042ea09;
        }
L0042ea9c:
        if (v1) {
            fn_0042f750(v0->f4, p1, p2, 2);
        }
        return fn_005275f0();
    }
    v14 = v12 - v5;
    goto L0042ea5e;
}
