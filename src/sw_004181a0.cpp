// 0x004181a0 OPEN flags=/O2 /GX size=2038
// OPEN: DIFFERENT size differs: the object's function "?fn_004181a0@S5@@QAEXH@Z" is 1728 bytes, declared 2038; DISTANCE order=333 size=310 slots=0 regs_local=56 regs_eval=48 bytes=1345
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
typedef struct S12 S12;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int unk4; };
struct S2 { int f0; int unk4; };
struct S3 { int f0; int unk4; };
struct S4 { int f0; int unk4; };
struct S5 { int unk0; S6 *f4; int unk8; int unkc; int f10; int f14; S6 *f18; int unk1c; int f20; int f24; int f28; int f2c; int f30; int f34; void fn_004181a0(int); };
struct S6 { int fn_00523b20(int, int); int fn_005248b0(int); };
struct S7 { int f0; int unk4; };
struct S8 { int f0; int unk4; };
struct S9 { int f0; int unk4[114]; int f1cc; int unk1d0; int f1d4; int fn_004af700(void); int fn_004b0110(void); int fn_004b05e0(S6 *); int fn_004b0650(void); int fn_004b0d00(S6 *); int fn_004b21c0(void); int fn_004b2610(void); int fn_004b2950(void); int fn_004b3410(void); int fn_004b3b10(void); };
struct S10 { int fn_0045d190(void); };
struct S11 { int unk0[87]; int f15c; int fn_00508620(S6 *); int fn_005086f0(void); };
struct S12 { int fn_0051ace0(S5 *, int); };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00541ed0;
extern int g_005d09e0;
extern S10 *g_005d23ec;
extern S11 *g_005d2fa0;
extern S12 *g_005d313c;
int fn_00405440(S6 *);
int fn_004173d0(S6 *, S6 *);
int fn_004a8f60(S6 *, S6 *, int);
int fn_004a90a0(S6 *);
int fn_004a9560(S6 *, int, int, int);
int fn_004a96c0(S6 *, int);
int fn_004a9820(S6 *, S6 *, int);
int fn_004a99d0(S6 *, int, int);
int __stdcall fn_0050cf80(int, int, int);
int fn_00528170(void);

void S5::fn_004181a0(int p1)
{
    int v0;
    int v1;
    int v10;
    int v12;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v21;
    int v22;
    int v23;
    S6 *v25;
    int v26;
    int v27;
    int v29;
    S6 *v30;
    S6 *v34;
    int v36;
    int v37;
    S1 loc520;
    S4 loc512;
    S2 loc504;
    S3 loc496;
    S7 loc488;
    S8 loc480;
    S9 loc472;

    this->f20 = 0;
    v0 = this->f2c;
    v1 = this->f28;
    loc520.f0 = v0 - v1;
    v10 = fn_00528170();
    loc520.f0 = v1 - v0;
    loc512.f0 = v10;
    v12 = fn_00528170();
    loc496.f0 = v12;
    if (!this->f34) {
    } else {
        v10 = v10 + 4;
        loc512.f0 = v10;
    }
    if (!this->f30) {
    } else {
        v12 = v12 + 4;
        loc496.f0 = v12;
    }
    if (v10 < 0) {
        loc512.f0 = 0;
    }
    if (v12 >= 0) {
        goto L0041823c;
    }
    loc496.f0 = 0;
L0041823c:
    v14 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    v15 = (int)((class CGraphicalObject *)this->f18)->GetProperties();
    v16 = (int)((class CDataObject *)v14)->GetByteProperty(1, 0);
    v17 = v16 & 0xff;
    v18 = loc496.f0;
    v19 = v17 - loc512.f0;
    loc520.f0 = v19;
    loc504.f0 = ((int)((class CDataObject *)v15)->GetByteProperty(1, 0) & 0xff) - v18;
    if (v19 >= 0) {
    } else {
        loc520.f0 = 0;
        v19 = 0;
    }
    if (loc504.f0 >= 0) {
        goto L004182a2;
    }
    loc504.f0 = 0;
L004182a2:
    ((class CDataObject *)v14)->SetProperty(1, (unsigned char)v19);
    ((class CDataObject *)v15)->SetProperty(1, (unsigned char)loc504.f0);
    if (!loc512.f0) {
        goto L004182d1;
    }
    if (v14 == g_005d2fa0->fn_005086f0()) {
        goto L004182e8;
    }
L004182d1:
    if (!loc496.f0) {
        goto L004182f3;
    }
    if (v15 != g_005d2fa0->fn_005086f0()) {
        goto L004182f3;
    }
L004182e8:
    g_005d23ec->fn_0045d190();
L004182f3:
    v21 = loc520.f0;
    if (v21 == 0) {
        fn_0050cf80(v14, v15, 0x33);
        this->f4->fn_005248b0(0xfa);
        v22 = 1;
    } else if (v21 > g_005d09e0) {
        v22 = 0;
    } else {
        fn_0050cf80(v14, v15, 0x34);
        this->f4->fn_00523b20(0x2710, 0xf5);
        v22 = 1;
    }
    v23 = loc504.f0;
    if (v23 != 0) {
        goto L00418389;
    }
    fn_0050cf80(v15, v14, 0x33);
    fn_004a90a0(this->f18);
    v22 = 1;
    goto L004183ff;
L00418389:
    if (v23 > g_005d09e0) {
        goto L004183ba;
    }
    fn_0050cf80(v15, v14, 0x34);
    v22 = 1;
    v25 = this->f18;
    v26 = 0x2710;
    v27 = 0xf5;
    goto L004183f7;
L004183ba:
    if (v23 >= 0x50) {
    } else if ((int)((class CDataObject *)v15)->GetByteProperty(0, 0) != 7) {
    } else {
        fn_0050cf80(v15, v14, 0x34);
        v22 = 1;
        v25 = this->f18;
        v26 = 0x2710;
        v27 = 0xf5;
L004183f7:
        fn_004a99d0(v25, v26, v27);
    }
L004183ff:
    if (!v22) {
        goto L0041840f;
    }
    this->f10 = 1;
    goto L0041897b;
L0041840f:
    if (!this->f24) {
        v37 = v22;
    } else {
        if (fn_004173d0(this->f18, this->f4)) {
            if (g_005d2fa0->fn_00508620(this->f18) == 0) {
                fn_004a96c0(this->f18, ((int (__stdcall *)(S1 *, int, int, int))g_00541d18)(&loc520, 1, 0xd1, 4));
                this->f14 = 1;
                v37 = 1;
                goto L00418951;
            }
        }
        if (!this->f24) {
            v37 = v22;
        } else {
            v29 = g_005d2fa0->fn_00508620(this->f18);
            if (v29 != 0) {
                v37 = v22;
            } else {
                switch ((int)((class CDataObject *)v15)->GetByteProperty(v29, v29) & 0xff) {
                case 7:
                    break;
                case 5:
                    goto L00418672;
                case 0:
                    goto L00418854;
                default:
                    v37 = v22;
                    goto L00418951;
                }
                if (!(int)((class CDataObject *)v15)->GetByteProperty(0x1b, 0)) {
                    goto L004185ea;
                }
                if (!(int)((class CDataObject *)v15)->GetByteProperty(0x2d, 0)) {
                    goto L0041854a;
                }
                (&loc472)->fn_004b0650();
                switch ((&loc472)->fn_004b05e0(this->f18)) {
                default:
                    break;
                case 2:
                    goto L0041851d;
                case 1:
                    goto L004185c9;
                case 0:
                    v37 = v22;
                    goto L00418946;
                }
                v37 = 1;
                goto L00418946;
L0041851d:
                fn_004a96c0(this->f18, ((int (__stdcall *)(S1 *, int, int, int))g_00541d18)(&loc520, 1, 0xd1, 0));
                v37 = 1;
                goto L00418943;
L0041854a:
                (&loc472)->fn_004b0110();
                switch ((&loc472)->fn_004b05e0(this->f18)) {
                default:
                    break;
                case 2:
                    goto L00418584;
                case 1:
                    goto L004185bd;
                case 0:
                    v37 = v22;
                    goto L00418946;
                }
                v37 = 1;
                goto L00418946;
L00418584:
                fn_00405440(this->f4);
                fn_004a96c0(this->f18, ((int (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc504, 1, 0xd1, 0));
                v37 = 1;
                goto L00418943;
L004185bd:
                fn_00405440(this->f4);
L004185c9:
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                v37 = 1;
                goto L00418943;
L004185ea:
                (&loc472)->fn_004af700();
                switch ((&loc472)->fn_004b05e0(this->f18)) {
                default:
                    break;
                case 2:
                    goto L00418624;
                case 1:
                    goto L00418651;
                case 0:
                    v37 = v22;
                    goto L00418946;
                }
                v37 = 1;
                goto L00418946;
L00418624:
                fn_004a96c0(this->f18, ((int (__stdcall *)(S3 *, int, int, int))g_00541d18)(&loc496, 1, 0xd1, 0));
                v37 = 1;
                goto L00418943;
L00418651:
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                v37 = 1;
                goto L00418943;
L00418672:
                if (!(int)((class CDataObject *)v15)->GetByteProperty(0x1b, 0)) {
                    goto L004187c0;
                }
                if (!(int)((class CDataObject *)v15)->GetByteProperty(0x2d, 0)) {
                    goto L00418720;
                }
                (&loc472)->fn_004b2610();
                switch ((&loc472)->fn_004b0d00(this->f18)) {
                default:
                    break;
                case 2:
                    goto L004186d2;
                case 1:
                    goto L004186f3;
                case 0:
                    v37 = v22;
                    goto L00418946;
                }
                v37 = 1;
                goto L00418946;
L004186d2:
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                v37 = 1;
                goto L00418943;
L004186f3:
                fn_004a96c0(this->f18, ((int (__stdcall *)(S4 *, int, int, int))g_00541d18)(&loc512, 1, 0xd1, 0));
                v37 = 1;
                goto L00418943;
L00418720:
                (&loc472)->fn_004b21c0();
                switch ((&loc472)->fn_004b0d00(this->f18)) {
                default:
                    break;
                case 2:
                    goto L0041875a;
                case 1:
                    goto L00418787;
                case 0:
                    v37 = v22;
                    goto L00418946;
                }
                v37 = 1;
                goto L00418946;
L0041875a:
                fn_00405440(this->f4);
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                v37 = 1;
                goto L00418943;
L00418787:
                fn_00405440(this->f4);
                fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc488, 1, 0xd1, 0));
                v37 = 1;
                goto L00418943;
L004187c0:
                (&loc472)->fn_004b2950();
                switch ((&loc472)->fn_004b0d00(this->f18)) {
                default:
                    break;
                case 2:
                    goto L004187f3;
                case 1:
                    goto L00418811;
                case 0:
                    v37 = v22;
                    goto L0041883c;
                }
                v37 = 1;
                goto L0041883c;
L004187f3:
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                v37 = 1;
                goto L00418839;
L00418811:
                fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc480, 1, 0xd1, 0));
                v37 = 1;
L00418839:
                this->f14 = v37;
L0041883c:
                loc472.f0 = (int)&g_00541ed0;
                goto L00418951;
L00418854:
                switch ((int)((class CDataObject *)v14)->GetByteProperty(0, 0) & 0xff) {
                case 2:
                    break;
                case 1:
                    goto L004188e2;
                default:
                    v37 = v22;
                    goto L00418951;
                }
                (&loc472)->fn_004b3410();
                loc472.f1d4 = 1;
                switch ((&loc472)->fn_004b0d00(this->f4)) {
                default:
                    break;
                case 2:
                    goto L004188a7;
                case 0:
                    goto L004188c6;
                case 1:
                    v37 = v22;
                    goto L00418946;
                }
                v37 = 1;
                goto L00418946;
L004188a7:
                fn_004a9820(this->f18, this->f4, 0xd1);
                this->f14 = 1;
                v37 = 1;
                goto L00418946;
L004188c6:
                fn_004a8f60(this->f18, this->f4, 0xd1);
                this->f14 = 1;
                v37 = 1;
                goto L00418946;
L004188e2:
                (&loc472)->fn_004b3b10();
                switch ((&loc472)->fn_004b0d00(this->f4)) {
                default:
                    break;
                case 2:
                    goto L00418915;
                case 0:
                    goto L00418929;
                case 1:
                    v37 = v22;
                    goto L00418946;
                }
                v37 = 1;
                goto L00418946;
L00418915:
                v30 = this->f4;
                v34 = this->f18;
                fn_004a9820(v34, v30, 0xd1);
                v36 = 0xd1;
                goto L0041893b;
L00418929:
                v30 = this->f4;
                v34 = this->f18;
                fn_004a8f60(v34, v30, 0xd1);
                v36 = 0xd1;
L0041893b:
                v37 = 1;
L00418943:
                this->f14 = v37;
L00418946:
                ;
            }
        }
    }
L00418951:
    if (!v37) {
        goto L0041895e;
    }
    this->f10 = 1;
    goto L0041897b;
L0041895e:
    this->f20 = g_005d313c->fn_0051ace0((int)this - 4 ? this : 0, 0xbb8);
L0041897b:
    ;
}
