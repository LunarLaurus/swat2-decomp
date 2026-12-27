// 0x004e2280 OPEN flags=/O2 size=1700
// OPEN: DIFFERENT size differs: the object's function "?fn_004e2280@S1@@QAEHXZ" is 1344 bytes, declared 1700; DISTANCE order=246 size=356 slots=3 regs_local=90 regs_eval=2 bytes=980
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[515]; int f830; int fn_004e2280(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int f0; };
struct S6 { int f0; };
struct S7 { S2 *f0; int f4; int unk8; int fc; };
extern int g_00541914;
extern int g_00541e20;
extern int g_005779f4;
extern int g_005c05e0;
extern int g_005c05e4;
extern int g_005c05e8;
extern int g_005c05ec;
extern int g_005c05f0;
extern int g_005c05f4;
extern int g_005c05f8;
extern int g_005c05fc;
extern int g_005c0600;
extern int g_005c0604;
extern int g_005c0608;
extern int g_005c060c;
extern int g_005c0610;
extern int g_005c0614;
extern int g_005c0618;
extern int g_005c061c;
extern int g_005c0620;
extern int g_005c0624;
extern int g_005c0628;
extern int g_005c062c;
extern int g_005c0630;
extern int g_005c0634;
extern int g_005c0638;
extern int g_005c063c;
extern int g_005c0640;
extern int g_005c0644;
extern int g_005c0648;
extern int g_005c064c;
extern int g_005c0650;
extern int g_005c0654;
S2 *fn_005272b0(int);
int fn_005275de(void);
S4 *__stdcall fn_00527770(int);
int __stdcall fn_00527770(int, int);
int fn_00527776(void);
int __stdcall fn_00527782(int, S6 *);
int fn_005278c0(void);
int __stdcall fn_005278c0(int);
int __stdcall fn_005279b0(int);
int __stdcall fn_00527ffe(S7 *, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int S1::fn_004e2280(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    int v3;
    S4 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S5 loc24;
    S6 loc20;
    S7 loc16;

    v0 = fn_005272b0(0x80);
    loc16.f0 = v0;
    if (v0) {
        v1 = v0->fn_00407530((int)&g_005779f4, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    loc16.fc = -1;
    v1->fn_00407b70(1);
    this->f830 = 7;
    v2 = fn_00527770(0x7c);
    fn_00527776();
    fn_00527776();
    v3 = SendMessageA(v2->f20, 0x188, 0, 0);
    if (v3 == -1) {
        fn_00527770(0x80, 1);
        fn_005278c0();
        fn_00527770(0x7e, 0);
        fn_005278c0();
        fn_005278c0(0);
        fn_005278c0(0);
        fn_00527770(0x81, 0);
        fn_005278c0();
        InvalidateRect(this->f20, 0, 0);
        fn_005275de();
        loc16.fc = -1;
    } else {
        fn_00527782(v3, &loc20);
        fn_005279b0(fn_00527ffe(&loc16, 3));
        fn_005275de();
        v4 = fn_00527770(0x81);
        if ((char)!_mbscmp(loc24.f0, (int)&g_005c0654)) {
            v7 = v4->f20;
            v8 = 0x186;
            v5 = 0;
            v6 = 0;
        } else if ((char)!_mbscmp(loc24.f0, (int)&g_005c0650)) {
            v7 = v4->f20;
            v8 = 0x186;
            v5 = 1;
            v6 = 0;
        } else {
            if ((char)!_mbscmp(loc24.f0, (int)&g_005c064c)) {
                v5 = 2;
                v6 = 0;
            } else {
                if ((char)!_mbscmp(loc24.f0, (int)&g_005c0648)) {
                    v7 = v4->f20;
                    v8 = 0x186;
                    v5 = 3;
                    v6 = 0;
                    goto L004e288c;
                }
                if ((char)!_mbscmp(loc24.f0, (int)&g_005c0644)) {
                    v7 = v4->f20;
                    v8 = 0x186;
                    v5 = 4;
                    v6 = 0;
                    goto L004e288c;
                }
                if ((char)!_mbscmp(loc24.f0, (int)&g_005c0640)) {
                    v5 = 5;
                    v6 = 0;
                } else {
                    if ((char)!_mbscmp(loc24.f0, (int)&g_005c063c)) {
                        v7 = v4->f20;
                        v8 = 0x186;
                        v5 = 6;
                        v6 = 0;
                        goto L004e288c;
                    }
                    if ((char)!_mbscmp(loc24.f0, (int)&g_005c0638)) {
                        v7 = v4->f20;
                        v8 = 0x186;
                        v5 = 7;
                        v6 = 0;
                        goto L004e288c;
                    }
                    if ((char)!_mbscmp(loc24.f0, (int)&g_005c0634)) {
                        v5 = 8;
                        v6 = 0;
                    } else {
                        if ((char)!_mbscmp(loc24.f0, (int)&g_005c0630)) {
                            v7 = v4->f20;
                            v8 = 0x186;
                            v5 = 9;
                            v6 = 0;
                            goto L004e288c;
                        }
                        if ((char)!_mbscmp(loc24.f0, (int)&g_005c062c)) {
                            v7 = v4->f20;
                            v8 = 0x186;
                            v5 = 0xa;
                            v6 = 0;
                            goto L004e288c;
                        }
                        if ((char)!_mbscmp(loc24.f0, (int)&g_005c0628)) {
                            v5 = 0xb;
                            v6 = 0;
                        } else {
                            if ((char)!_mbscmp(loc24.f0, (int)&g_005c0624)) {
                                v7 = v4->f20;
                                v8 = 0x186;
                                v5 = 0xc;
                                v6 = 0;
                                goto L004e288c;
                            }
                            if ((char)!_mbscmp(loc24.f0, (int)&g_005c0620)) {
                                v7 = v4->f20;
                                v8 = 0x186;
                                v5 = 0xd;
                                v6 = 0;
                                goto L004e288c;
                            }
                            if ((char)!_mbscmp(loc24.f0, (int)&g_005c061c)) {
                                v5 = 0xe;
                                v6 = 0;
                            } else {
                                if ((char)!_mbscmp(loc24.f0, (int)&g_005c0618)) {
                                    v7 = v4->f20;
                                    v8 = 0x186;
                                    v5 = 0xf;
                                    v6 = 0;
                                    goto L004e288c;
                                }
                                if ((char)!_mbscmp(loc24.f0, (int)&g_005c0614)) {
                                    v7 = v4->f20;
                                    v8 = 0x186;
                                    v5 = 0x10;
                                    v6 = 0;
                                    goto L004e288c;
                                }
                                if ((char)!_mbscmp(loc24.f0, (int)&g_005c0610)) {
                                    v5 = 0x11;
                                    v6 = 0;
                                } else {
                                    if ((char)!_mbscmp(loc24.f0, (int)&g_005c060c)) {
                                        v7 = v4->f20;
                                        v8 = 0x186;
                                        v5 = 0x12;
                                        v6 = 0;
                                        goto L004e288c;
                                    }
                                    if ((char)!_mbscmp(loc24.f0, (int)&g_005c0608)) {
                                        v7 = v4->f20;
                                        v8 = 0x186;
                                        v5 = 0x13;
                                        v6 = 0;
                                        goto L004e288c;
                                    }
                                    if ((char)!_mbscmp(loc24.f0, (int)&g_005c0604)) {
                                        v5 = 0x14;
                                        v6 = 0;
                                    } else {
                                        if ((char)!_mbscmp(loc24.f0, (int)&g_005c0600)) {
                                            v7 = v4->f20;
                                            v8 = 0x186;
                                            v5 = 0x15;
                                            v6 = 0;
                                            goto L004e288c;
                                        }
                                        if ((char)!_mbscmp(loc24.f0, (int)&g_005c05fc)) {
                                            v7 = v4->f20;
                                            v8 = 0x186;
                                            v5 = 0x16;
                                            v6 = 0;
                                            goto L004e288c;
                                        }
                                        if ((char)!_mbscmp(loc24.f0, (int)&g_005c05f8)) {
                                            v5 = 0x17;
                                            v6 = 0;
                                        } else {
                                            if ((char)!_mbscmp(loc24.f0, (int)&g_005c05f4)) {
                                                v7 = v4->f20;
                                                v8 = 0x186;
                                                v5 = 0x18;
                                                v6 = 0;
                                                goto L004e288c;
                                            }
                                            if ((char)!_mbscmp(loc24.f0, (int)&g_005c05f0)) {
                                                v7 = v4->f20;
                                                v8 = 0x186;
                                                v5 = 0x19;
                                                v6 = 0;
                                                goto L004e288c;
                                            }
                                            if ((char)!_mbscmp(loc24.f0, (int)&g_005c05ec)) {
                                                v5 = 0x1a;
                                                v6 = 0;
                                            } else {
                                                if ((char)!_mbscmp(loc24.f0, (int)&g_005c05e8)) {
                                                    v7 = v4->f20;
                                                    v8 = 0x186;
                                                    v5 = 0x1b;
                                                    v6 = 0;
                                                    goto L004e288c;
                                                }
                                                if ((char)!_mbscmp(loc24.f0, (int)&g_005c05e4)) {
                                                    v7 = v4->f20;
                                                    v8 = 0x186;
                                                    v5 = 0x1c;
                                                    v6 = 0;
                                                    goto L004e288c;
                                                }
                                                if (!(char)!_mbscmp(loc24.f0, (int)&g_005c05e0)) {
                                                    goto L004e288e;
                                                }
                                                v5 = 0x1d;
                                                v6 = 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v7 = v4->f20;
            v8 = 0x186;
        }
L004e288c:
        SendMessageA(v7, v8, v5, v6);
L004e288e:
        fn_00527770(0x80, 1);
        fn_005278c0();
        fn_00527770(0x7e, 0);
        fn_005278c0();
        fn_005278c0(0);
        fn_005278c0(0);
        fn_00527770(0x81, 0);
        fn_005278c0();
        InvalidateRect(this->f20, 0, 0);
        fn_005275de();
    }
    return fn_005275de();
}
