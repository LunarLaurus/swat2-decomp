// 0x004e0500 OPEN flags=/O2 size=1772
// OPEN: DIFFERENT size differs: the object's function "?fn_004e0500@S4@@QAEHXZ" is 1696 bytes, declared 1772; DISTANCE order=287 size=76 slots=20 regs_local=27 regs_eval=16 bytes=1406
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
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; S3 *f4; int unk8; int unkc; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[511]; int f820; int f824; int f828; int unk82c; int unk830; int f834; int unk838[24]; S10 *f898; int fn_004d41f0(S8 *, int, int); int fn_004d43a0(void); int fn_004e0500(void); };
struct S5 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S6 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { S3 *f0; };
struct S8 { S3 *f0; S6 *f4; };
struct S9 { int f0; int f4; int f8; int fc; int f10; int unk14; S3 *f18; };
struct S10 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(S3 *, int, S3 *, S7 *); virtual int vf25(void); virtual int vf26(void); virtual int vf27(void); virtual int vf28(void); virtual int vf29(void); };
extern int g_00541e20;
extern int g_0054c520;
extern int g_005bfb1c;
extern int g_005c03c4;
extern int g_005c03d0;
extern int g_005c03e0;
extern int g_005c03e8;
extern int g_005c03f4;
extern int g_005c0400;
extern int g_005c040c;
extern int g_005c041c;
extern int g_005c042c;
extern int g_005c0434;
extern int g_005c0464;
extern int g_005c0474;
extern int g_005c0480;
extern int g_005c04bc;
extern int g_005c04c8;
extern int g_005c04d0;
int fn_0051b620(S6 *, int);
S6 *fn_005272b0(int);
int fn_005275de(void);
S5 *__stdcall fn_00527770(int);
int fn_0052782a(void);
int __stdcall fn_00527f38(int, S9 *, S4 *, int);
extern "C" __declspec(dllimport) S10 *GetMPlayObject(void);
extern "C" __declspec(dllimport) int InitMPlayMgr(S3 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) S3 *__stdcall SendMessageA(int, int, S3 *, S3 *);

int S4::fn_004e0500(void)
{
    S5 *v0;
    S1 *v1;
    S6 *v2;
    int v4;
    int v5;
    S2 *v6;
    S3 *v7;
    S3 *v8;
    S6 *v11;
    int v12;
    int v13;
    S3 *v14;
    S3 *v16;
    S6 *v18;
    int v20;
    int v21;
    S3 *v23;
    S3 *v24;
    S6 *v26;
    int v28;
    int v29;
    S3 *v31;
    S3 *v32;
    S6 *v34;
    int v36;
    int v37;
    S3 *v39;
    S3 *v40;
    S7 loc72;
    S8 loc68;
    S8 loc64;
    S8 loc60;
    S8 loc56;
    S8 loc52;
    S3 loc44;
    S9 loc28;

    if (this->f898 != 0) {
        goto L004e053e;
    }
    InitMPlayMgr(0);
    this->f898 = GetMPlayObject();
L004e053e:
    this->f828 = 5;
    SendMessageA(this->f20, 0xb, 0, 0);
    v0 = fn_00527770(0x77);
    if (!v0) {
        goto L004e0577;
    }
    v0->vf24();
    v0->vf1(1);
L004e0577:
    v1 = (S1 *)((int)this + 0x40);
    if (this->f834 != 0x7b) {
        v1->vf5((int)&g_005bfb1c);
L004e059b:
        v2 = fn_005272b0(0x40);
        loc52.f4 = v2;
        loc28.f18 = 0;
        if (!v2) {
            v2 = 0;
L004e05c4:
            v4 = this->f820;
            loc28.f18 = (S3 *)-1;
            loc28.f0 = v4 + 0x161;
            v5 = this->f824;
            loc28.f8 = v4 + 0x1e5;
            loc28.fc = v5 + 0x1c2;
            loc28.f4 = v5 + 0xc0;
            fn_00527f38(0x50000003, &loc28, this, 0x86);
            v6 = (S2 *)((int)this + 0x218);
            if (v6 != 0) {
                v7 = v6->f4;
L004e0627:
                SendMessageA(v2->f20, 0x30, v7, (S3 *)1);
                if (this->f898->vf25() <= 0) {
                    goto L004e068c;
                }
                v8 = 0;
                do {
                    this->f898->vf24(v8, 0, &loc44, &loc72);
                    SendMessageA(v2->f20, 0x151, SendMessageA(v2->f20, 0x143, 0, &loc44), loc72.f0);
                    v8 = (S3 *)((int)v8 + 1);
                } while ((int)v8 < this->f898->vf25());
L004e068c:
                this->fn_004d41f0(&loc52, (int)&g_005c04bc, (int)&g_005c04c8);
                loc28.f18 = (S3 *)1;
                SendMessageA(v2->f20, 0x14d, (S3 *)-1, loc52.f0);
                fn_0051b620(v2, (int)&g_005c0480);
                v11 = fn_005272b0(0x40);
                loc52.f4 = v11;
                // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                *(char *)((char *)&loc28 + 24) = 2;
                if (!v11) {
                    v11 = 0;
L004e06f4:
                    v12 = this->f820;
                    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                    *(char *)((char *)&loc28 + 24) = 1;
                    loc28.f0 = v12 + 0x161;
                    v13 = this->f824;
                    loc28.f8 = v12 + 0x1e5;
                    loc28.fc = v13 + 0x1c2;
                    loc28.f4 = v13 + 0xde;
                    fn_00527f38(0x50000003, &loc28, this, 0x87);
                    v14 = (S3 *)((int)this + 0x218);
                    if (!v14) {
                    } else {
                        v14 = v14->f4;
                    }
                    SendMessageA(v11->f20, 0x30, v14, (S3 *)1);
                    if (this->f898->vf26() <= 0) {
                        goto L004e07b7;
                    }
                    v16 = 0;
                    do {
                        this->f898->vf24(v16, 1, &loc44, &loc72);
                        SendMessageA(v11->f20, 0x151, SendMessageA(v11->f20, 0x143, 0, &loc44), loc72.f0);
                        v16 = (S3 *)((int)v16 + 1);
                    } while ((int)v16 < this->f898->vf26());
L004e07b7:
                    this->fn_004d41f0(&loc56, (int)&g_005c0464, (int)&g_005c0474);
                    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                    *(char *)((char *)&loc28 + 24) = 3;
                    SendMessageA(v11->f20, 0x14d, (S3 *)-1, loc56.f0);
                    fn_0051b620(v11, (int)&g_005c0434);
                    v18 = fn_005272b0(0x40);
                    loc52.f4 = v18;
                    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                    *(char *)((char *)&loc28 + 24) = 4;
                    if (!v18) {
                        v18 = 0;
L004e081c:
                        v20 = this->f820;
                        // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                        *(char *)((char *)&loc28 + 24) = 3;
                        loc28.f0 = v20 + 0x161;
                        v21 = this->f824;
                        loc28.f8 = v20 + 0x1e5;
                        loc28.fc = v21 + 0x1c2;
                        loc28.f4 = v21 + 0xfc;
                        fn_00527f38(0x50000003, &loc28, this, 0x88);
                        v23 = (S3 *)((int)this + 0x218);
                        if (!v23) {
                        } else {
                            v23 = v23->f4;
                        }
                        SendMessageA(v18->f20, 0x30, v23, (S3 *)1);
                        if (this->f898->vf27() <= 0) {
                            goto L004e08df;
                        }
                        v24 = 0;
                        do {
                            this->f898->vf24(v24, 2, &loc44, &loc72);
                            SendMessageA(v18->f20, 0x151, SendMessageA(v18->f20, 0x143, 0, &loc44), loc72.f0);
                            v24 = (S3 *)((int)v24 + 1);
                        } while ((int)v24 < this->f898->vf27());
L004e08df:
                        this->fn_004d41f0(&loc60, (int)&g_005c041c, (int)&g_005c042c);
                        // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                        *(char *)((char *)&loc28 + 24) = 5;
                        SendMessageA(v18->f20, 0x14d, (S3 *)-1, loc60.f0);
                        fn_0051b620(v18, (int)&g_005c040c);
                        v26 = fn_005272b0(0x40);
                        loc52.f4 = v26;
                        // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                        *(char *)((char *)&loc28 + 24) = 6;
                        if (!v26) {
                            v26 = 0;
L004e0944:
                            v28 = this->f820;
                            // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                            *(char *)((char *)&loc28 + 24) = 5;
                            loc28.f0 = v28 + 0x161;
                            v29 = this->f824;
                            loc28.f8 = v28 + 0x1e5;
                            loc28.fc = v29 + 0x1c2;
                            loc28.f4 = v29 + 0x11a;
                            fn_00527f38(0x50000003, &loc28, this, 0x89);
                            v31 = (S3 *)((int)this + 0x218);
                            if (!v31) {
                            } else {
                                v31 = v31->f4;
                            }
                            SendMessageA(v26->f20, 0x30, v31, (S3 *)1);
                            if (this->f898->vf28() <= 0) {
                                goto L004e0a07;
                            }
                            v32 = 0;
                            do {
                                this->f898->vf24(v32, 3, &loc44, &loc72);
                                SendMessageA(v26->f20, 0x151, SendMessageA(v26->f20, 0x143, 0, &loc44), loc72.f0);
                                v32 = (S3 *)((int)v32 + 1);
                            } while ((int)v32 < this->f898->vf28());
L004e0a07:
                            this->fn_004d41f0(&loc64, (int)&g_005c03f4, (int)&g_005c0400);
                            // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                            *(char *)((char *)&loc28 + 24) = 7;
                            SendMessageA(v26->f20, 0x14d, (S3 *)-1, loc64.f0);
                            fn_0051b620(v26, (int)&g_005c03e8);
                            v34 = fn_005272b0(0x40);
                            loc52.f4 = v34;
                            // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                            *(char *)((char *)&loc28 + 24) = 8;
                            if (!v34) {
                                v34 = 0;
L004e0a6c:
                                v36 = this->f820;
                                // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                                *(char *)((char *)&loc28 + 24) = 7;
                                loc28.f0 = v36 + 0x161;
                                v37 = this->f824;
                                loc28.f8 = v36 + 0x1e5;
                                loc28.fc = v37 + 0x1c2;
                                loc28.f4 = v37 + 0x138;
                                fn_00527f38(0x50000003, &loc28, this, 0x8a);
                                v39 = (S3 *)((int)this + 0x218);
                                if (!v39) {
                                } else {
                                    v39 = v39->f4;
                                }
                                SendMessageA(v34->f20, 0x30, v39, (S3 *)1);
                                if (this->f898->vf29() <= 0) {
                                    goto L004e0b2f;
                                }
                                v40 = 0;
                                do {
                                    this->f898->vf24(v40, 4, &loc44, &loc72);
                                    SendMessageA(v34->f20, 0x151, SendMessageA(v34->f20, 0x143, 0, &loc44), loc72.f0);
                                    v40 = (S3 *)((int)v40 + 1);
                                } while ((int)v40 < this->f898->vf29());
L004e0b2f:
                                this->fn_004d41f0(&loc68, (int)&g_005c03d0, (int)&g_005c03e0);
                                // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                                *(char *)((char *)&loc28 + 24) = 9;
                                SendMessageA(v34->f20, 0x14d, (S3 *)-1, loc68.f0);
                                fn_0051b620(v34, (int)&g_005c03c4);
                                this->fn_004d43a0();
                                SendMessageA(this->f20, 0xb, (S3 *)1, 0);
                                InvalidateRect(this->f20, 0, 0);
                                // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                                *(char *)((char *)&loc28 + 24) = 7;
                                fn_005275de();
                                // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                                *(char *)((char *)&loc28 + 24) = 5;
                                fn_005275de();
                                // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                                *(char *)((char *)&loc28 + 24) = 3;
                                fn_005275de();
                                // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
                                *(char *)((char *)&loc28 + 24) = 1;
                                fn_005275de();
                                loc28.f18 = (S3 *)-1;
                                fn_005275de();
                                return 1;
                            }
                            fn_0052782a();
                            v34->f0 = (int)&g_0054c520;
                            goto L004e0a6c;
                        }
                        fn_0052782a();
                        v26->f0 = (int)&g_0054c520;
                        goto L004e0944;
                    }
                    fn_0052782a();
                    v18->f0 = (int)&g_0054c520;
                    goto L004e081c;
                }
                fn_0052782a();
                v11->f0 = (int)&g_0054c520;
                goto L004e06f4;
            }
            v7 = 0;
            goto L004e0627;
        }
        fn_0052782a();
        v2->f0 = (int)&g_0054c520;
        goto L004e05c4;
    }
    v1->vf5((int)&g_005c04d0);
    goto L004e059b;
}
