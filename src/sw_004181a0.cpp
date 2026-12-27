// 0x004181a0 OPEN flags=/O2 size=2038
// OPEN: DIFFERENT size differs: the object's function "?fn_004181a0@S5@@QAEXH@Z" is 1712 bytes, declared 2038; DISTANCE order=355 size=326 slots=0 regs_local=41 regs_eval=49 bytes=1317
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
typedef struct S12 S12;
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
    int v20;
    int v22;
    int v23;
    int v24;
    int v25;
    S6 *v27;
    int v28;
    int v29;
    int v31;
    S6 *v32;
    S6 *v36;
    int v38;
    int v39;
    int v40;
    int v42;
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
    v14 = g_00541d94;
    v15 = ((int (*)(void))v14)();
    v16 = ((int (*)(void))v14)();
    v17 = ((int (__stdcall *)(int, int))g_00541d98)(1, 0);
    v18 = v17 & 0xff;
    v19 = loc496.f0;
    v20 = v18 - loc512.f0;
    loc520.f0 = v20;
    loc504.f0 = (((int (__stdcall *)(int, int))g_00541d98)(1, 0) & 0xff) - v19;
    if (v20 >= 0) {
    } else {
        loc520.f0 = 0;
        v20 = 0;
    }
    if (loc504.f0 >= 0) {
        goto L004182a2;
    }
    loc504.f0 = 0;
L004182a2:
    v22 = g_00541d9c;
    ((int (__stdcall *)(int, int))v22)(1, v20);
    ((int (__stdcall *)(int, int))v22)(1, loc504.f0);
    if (!loc512.f0) {
        goto L004182d1;
    }
    if (v15 == g_005d2fa0->fn_005086f0()) {
        goto L004182e8;
    }
L004182d1:
    if (!loc496.f0) {
        goto L004182f3;
    }
    if (v16 != g_005d2fa0->fn_005086f0()) {
        goto L004182f3;
    }
L004182e8:
    g_005d23ec->fn_0045d190();
L004182f3:
    v23 = loc520.f0;
    if (v23 == 0) {
        fn_0050cf80(v15, v16, 0x33);
        this->f4->fn_005248b0(0xfa);
        v24 = 1;
    } else if (v23 > g_005d09e0) {
        v24 = 0;
    } else {
        fn_0050cf80(v15, v16, 0x34);
        this->f4->fn_00523b20(0x2710, 0xf5);
        v24 = 1;
    }
    v25 = loc504.f0;
    if (v25 != 0) {
        goto L00418389;
    }
    fn_0050cf80(v16, v15, 0x33);
    fn_004a90a0(this->f18);
    v24 = 1;
    goto L004183ff;
L00418389:
    if (v25 > g_005d09e0) {
        goto L004183ba;
    }
    fn_0050cf80(v16, v15, 0x34);
    v24 = 1;
    v27 = this->f18;
    v28 = 0x2710;
    v29 = 0xf5;
    goto L004183f7;
L004183ba:
    if (v25 >= 0x50) {
    } else if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 7) {
    } else {
        fn_0050cf80(v16, v15, 0x34);
        v24 = 1;
        v27 = this->f18;
        v28 = 0x2710;
        v29 = 0xf5;
L004183f7:
        fn_004a99d0(v27, v28, v29);
    }
L004183ff:
    if (!v24) {
        goto L0041840f;
    }
    this->f10 = 1;
    goto L0041897b;
L0041840f:
    if (!this->f24) {
        v40 = v24;
    } else {
        if (fn_004173d0(this->f18, this->f4)) {
            if (g_005d2fa0->fn_00508620(this->f18) == 0) {
                fn_004a96c0(this->f18, ((int (__stdcall *)(S1 *, int, int, int))g_00541d18)(&loc520, 1, 0xd1, 4));
                this->f14 = 1;
                v40 = 1;
                goto L00418951;
            }
        }
        if (!this->f24) {
            v40 = v24;
        } else {
            v31 = g_005d2fa0->fn_00508620(this->f18);
            if (v31 != 0) {
                v40 = v24;
            } else {
                switch (((int (__stdcall *)(int, int))g_00541d98)(v31, v31) & 0xff) {
                case 7:
                    goto L004184bd;
                case 5:
                    goto L00418672;
                case 0:
                    goto L00418854;
                default:
                    v40 = v24;
                    goto L00418951;
                }
L004184bd:
                v42 = g_00541d98;
                if (!((char (__stdcall *)(int, int))v42)(0x1b, 0)) {
                    goto L004185ea;
                }
                if (!((char (__stdcall *)(int, int))v42)(0x2d, 0)) {
                    goto L0041854a;
                }
                (&loc472)->fn_004b0650();
                switch ((&loc472)->fn_004b05e0(this->f18)) {
                default:
                    goto L00418513;
                case 2:
                    goto L0041851d;
                case 1:
                    goto L004185c9;
                case 0:
                    v40 = v24;
                    goto L00418946;
                }
L00418513:
                v40 = 1;
                goto L00418946;
L0041851d:
                fn_004a96c0(this->f18, ((int (__stdcall *)(S1 *, int, int, int))g_00541d18)(&loc520, 1, 0xd1, 0));
                v40 = 1;
                goto L00418943;
L0041854a:
                (&loc472)->fn_004b0110();
                switch ((&loc472)->fn_004b05e0(this->f18)) {
                default:
                    goto L0041857a;
                case 2:
                    goto L00418584;
                case 1:
                    goto L004185bd;
                case 0:
                    v40 = v24;
                    goto L00418946;
                }
L0041857a:
                v40 = 1;
                goto L00418946;
L00418584:
                fn_00405440(this->f4);
                fn_004a96c0(this->f18, ((int (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc504, 1, 0xd1, 0));
                v40 = 1;
                goto L00418943;
L004185bd:
                fn_00405440(this->f4);
L004185c9:
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                v40 = 1;
                goto L00418943;
L004185ea:
                (&loc472)->fn_004af700();
                switch ((&loc472)->fn_004b05e0(this->f18)) {
                default:
                    goto L0041861a;
                case 2:
                    goto L00418624;
                case 1:
                    goto L00418651;
                case 0:
                    v40 = v24;
                    goto L00418946;
                }
L0041861a:
                v40 = 1;
                goto L00418946;
L00418624:
                fn_004a96c0(this->f18, ((int (__stdcall *)(S3 *, int, int, int))g_00541d18)(&loc496, 1, 0xd1, 0));
                v40 = 1;
                goto L00418943;
L00418651:
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                v40 = 1;
                goto L00418943;
L00418672:
                v39 = g_00541d98;
                if (!((char (__stdcall *)(int, int))v39)(0x1b, 0)) {
                    goto L004187c0;
                }
                if (!((char (__stdcall *)(int, int))v39)(0x2d, 0)) {
                    goto L00418720;
                }
                (&loc472)->fn_004b2610();
                switch ((&loc472)->fn_004b0d00(this->f18)) {
                default:
                    goto L004186c8;
                case 2:
                    goto L004186d2;
                case 1:
                    goto L004186f3;
                case 0:
                    v40 = v24;
                    goto L00418946;
                }
L004186c8:
                v40 = 1;
                goto L00418946;
L004186d2:
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                v40 = 1;
                goto L00418943;
L004186f3:
                fn_004a96c0(this->f18, ((int (__stdcall *)(S4 *, int, int, int))g_00541d18)(&loc512, 1, 0xd1, 0));
                v40 = 1;
                goto L00418943;
L00418720:
                (&loc472)->fn_004b21c0();
                switch ((&loc472)->fn_004b0d00(this->f18)) {
                default:
                    goto L00418750;
                case 2:
                    goto L0041875a;
                case 1:
                    goto L00418787;
                case 0:
                    v40 = v24;
                    goto L00418946;
                }
L00418750:
                v40 = 1;
                goto L00418946;
L0041875a:
                fn_00405440(this->f4);
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                v40 = 1;
                goto L00418943;
L00418787:
                fn_00405440(this->f4);
                fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc488, 1, 0xd1, 0));
                v40 = 1;
                goto L00418943;
L004187c0:
                (&loc472)->fn_004b2950();
                switch ((&loc472)->fn_004b0d00(this->f18)) {
                default:
                    goto L004187ec;
                case 2:
                    goto L004187f3;
                case 1:
                    goto L00418811;
                case 0:
                    v40 = v24;
                    goto L0041883c;
                }
L004187ec:
                v40 = 1;
                goto L0041883c;
L004187f3:
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                v40 = 1;
                goto L00418839;
L00418811:
                fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc480, 1, 0xd1, 0));
                v40 = 1;
L00418839:
                this->f14 = v40;
L0041883c:
                loc472.f0 = (int)&g_00541ed0;
                goto L00418951;
L00418854:
                switch (((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) {
                case 2:
                    goto L0041886f;
                case 1:
                    goto L004188e2;
                default:
                    v40 = v24;
                    goto L00418951;
                }
L0041886f:
                (&loc472)->fn_004b3410();
                loc472.f1d4 = 1;
                switch ((&loc472)->fn_004b0d00(this->f4)) {
                default:
                    goto L004188a0;
                case 2:
                    goto L004188a7;
                case 0:
                    goto L004188c6;
                case 1:
                    v40 = v24;
                    goto L00418946;
                }
L004188a0:
                v40 = 1;
                goto L00418946;
L004188a7:
                fn_004a9820(this->f18, this->f4, 0xd1);
                this->f14 = 1;
                v40 = 1;
                goto L00418946;
L004188c6:
                fn_004a8f60(this->f18, this->f4, 0xd1);
                this->f14 = 1;
                v40 = 1;
                goto L00418946;
L004188e2:
                (&loc472)->fn_004b3b10();
                switch ((&loc472)->fn_004b0d00(this->f4)) {
                default:
                    goto L0041890e;
                case 2:
                    goto L00418915;
                case 0:
                    goto L00418929;
                case 1:
                    v40 = v24;
                    goto L00418946;
                }
L0041890e:
                v40 = 1;
                goto L00418946;
L00418915:
                v32 = this->f4;
                v36 = this->f18;
                fn_004a9820(v36, v32, 0xd1);
                v38 = 0xd1;
                goto L0041893b;
L00418929:
                v32 = this->f4;
                v36 = this->f18;
                fn_004a8f60(v36, v32, 0xd1);
                v38 = 0xd1;
L0041893b:
                v40 = 1;
L00418943:
                this->f14 = v40;
L00418946:
                ;
            }
        }
    }
L00418951:
    if (!v40) {
        goto L0041895e;
    }
    this->f10 = 1;
    goto L0041897b;
L0041895e:
    this->f20 = g_005d313c->fn_0051ace0((int)this - 4 ? this : 0, 0xbb8);
L0041897b:
    ;
}
