// 0x0047ed50 OPEN flags=/O2 size=876
// OPEN: DIFFERENT size differs: the object's function "?fn_0047ed50@S1@@QAEXPAUS2@@@Z" is 784 bytes, declared 876; DISTANCE order=241 size=92 slots=6 regs_local=4 regs_eval=14 bytes=549
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_0047ed50(S2 *); };
struct S2 { int unk0; int unk4; int f8; int unkc; unsigned char f10; char unk11; short unk12; int unk14; int f18; };
struct S3 { int unk0[114]; int f1c8; int unk1cc[39]; int f268; int f26c; int f270; int f274; int f278; int f27c; int f280; int f284; int f288; int f28c; int f290; int f294; int f298; int f29c; int f2a0; int f2a4; int f2a8; int f2ac; int f2b0; int f2b4; int f2b8; int f2bc; int f2c0; int f2c4; int f2c8; };
struct S4 { S1 *f0; };
struct S5 { int f0; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, S2 *, int); };
struct S7 { int f0; int unk4; int unk8; };
struct S8 { int f0; int f4; int unk8; int unkc; int f10; int unk14; int unk18; };
extern unsigned char g_0047f0bc[];
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00584438;
extern int g_005d2f9c;
extern S3 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_00527782(int, int);
int __stdcall fn_005277c4(int);
int fn_00527800(S4 *, int, int, int);
int __stdcall fn_0052783c(int);
int __stdcall fn_00527842(int, int);
int __stdcall fn_005279b0(S4 *);
int fn_00527a1c(void);
int __stdcall fn_00527a28(int);
int fn_00527a2e(void);
int __stdcall fn_00527b66(int);
int fn_00527d64(void);
int __stdcall fn_00527d6a(int);
extern "C" __declspec(dllimport) int __stdcall CopyRect(S8 *, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_0047ed50(S2 *p1)
{
    int v0;
    int v1;
    int v2;
    S3 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    S4 loc52;
    S5 loc48;
    S6 loc44;
    S8 loc28;

    loc52.f0 = this;
    CopyRect(&loc28, (int)p1 + 0x1c);
    fn_00527a2e();
    fn_00527a28(p1->f18);
    fn_0052783c(fn_00527842(g_005d2f9c, 0));
    if (p1->f10 & 1) {
        v0 = 0x200ff00;
    } else {
        v0 = 0x2000000;
    }
    fn_00527b66(v0);
    SendMessageA(this->f20, 0x199, p1->f8, 0);
    fn_005277c4(((int (__stdcall *)(int, int))g_00541d2c)(1, 0));
    v1 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    v2 = v1 & 0xff;
    v3 = g_005d2fa0;
    if (v3->f1c8 != 0) {
        v16 = -1;
    } else if ((unsigned int)(v2 - 1) > 35) {
        v16 = -1;
    } else {
        switch (v2) {
        case 1:
            goto L0047ee48;
        case 2:
        case 3:
        case 4:
        case 7:
        case 8:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
            v16 = -1;
            goto L0047efa4;
        case 5:
            goto L0047ee86;
        case 6:
            goto L0047eea5;
        case 9:
            goto L0047ef53;
        case 0xa:
            goto L0047ef6c;
        case 0xb:
            goto L0047ef02;
        case 0xc:
            goto L0047ef9e;
        case 0xd:
            goto L0047eec4;
        case 0xe:
            goto L0047eee3;
        case 0xf:
            goto L0047ef21;
        case 0x16:
            goto L0047ef3a;
        case 0x23:
            goto L0047ef85;
        case 0x24:
            goto L0047ee67;
        }
L0047ee48:
        v15 = v3->f268;
        if (v15 == -1) {
            v16 = -1 | v15;
        } else {
            v16 = v3->f29c + v15;
            goto L0047efa4;
L0047ee67:
            v4 = v3->f26c;
            if (v4 == -1) {
                v16 = -1 | v4;
            } else {
                v16 = v3->f2a0 + v4;
                goto L0047efa4;
L0047ee86:
                v14 = v3->f270;
                if (v14 == -1) {
                    v16 = -1 | v14;
                } else {
                    v16 = v3->f2a4 + v14;
                    goto L0047efa4;
L0047eea5:
                    v13 = v3->f274;
                    if (v13 == -1) {
                        v16 = -1 | v13;
                    } else {
                        v16 = v3->f2a8 + v13;
                        goto L0047efa4;
L0047eec4:
                        v9 = v3->f278;
                        if (v9 == -1) {
                            v16 = -1 | v9;
                        } else {
                            v16 = v3->f2ac + v9;
                            goto L0047efa4;
L0047eee3:
                            v8 = v3->f27c;
                            if (v8 == -1) {
                                v16 = -1 | v8;
                            } else {
                                v16 = v3->f2b0 + v8;
                                goto L0047efa4;
L0047ef02:
                                v10 = v3->f280;
                                if (v10 == -1) {
                                    v16 = -1 | v10;
                                } else {
                                    v16 = v3->f2b4 + v10;
                                    goto L0047efa4;
L0047ef21:
                                    v7 = v3->f284;
                                    if (v7 == -1) {
                                        v16 = -1 | v7;
                                    } else {
                                        v16 = v3->f2b8 + v7;
                                        goto L0047efa4;
L0047ef3a:
                                        v6 = v3->f288;
                                        if (v6 == -1) {
                                            v16 = -1 | v6;
                                        } else {
                                            v16 = v3->f2bc + v6;
                                            goto L0047efa4;
L0047ef53:
                                            v12 = v3->f28c;
                                            if (v12 == -1) {
                                                v16 = -1 | v12;
                                            } else {
                                                v16 = v3->f2c0 + v12;
                                                goto L0047efa4;
L0047ef6c:
                                                v11 = v3->f298;
                                                if (v11 == -1) {
                                                    v16 = -1 | v11;
                                                } else {
                                                    v16 = v3->f2c8 + v11;
                                                    goto L0047efa4;
L0047ef85:
                                                    v5 = v3->f290;
                                                    if (v5 == -1) {
                                                        v16 = -1 | v5;
                                                    } else {
                                                        v16 = v3->f2c4 + v5;
                                                        goto L0047efa4;
L0047ef9e:
                                                        v16 = v3->f294;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L0047efa4:
    fn_00527d6a(0x2afafaf);
    fn_00527776();
    fn_00527782(p1->f8, (int)&p1);
    if (v16 != -1) {
        fn_00527776();
        fn_00527800(&loc52, (int)&g_00584438, v16, loc48.f0);
        fn_005279b0(&loc52);
        fn_005275de();
    }
    (&loc44)->vf25(loc28.f0, loc28.f4, p1, *(int *)((char *)p1 - 8));
    fn_00527d64();
    fn_005275de();
    fn_005275de();
    fn_00527a1c();
}
