// 0x00470d60 OPEN flags=/O2 size=2200
// OPEN: DIFFERENT size differs: the object's function "?fn_00470d60@S6@@QAEHXZ" is 2000 bytes, declared 2200; DISTANCE order=398 size=200 slots=3 regs_local=35 regs_eval=27 bytes=1491
// OPEN: tried: Reddington draft or search.
#include <string.h>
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
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
struct S1 { int unk0; S1 *f4; };
struct S2 { int fn_00448120(int, int, S10 *, S6 *, int); };
struct S3 { int unk0; S1 *f4; };
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int f18; int unk1c; int f20; };
struct S5 { S4 *f0; };
struct S6 { int unk0[33]; int f84; int unk88; S4 *f8c; int f90; int fn_00470d60(void); int fn_00471cc0(void); int fn_00504b00(void); };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S8 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; int f3d4; int unk3d8; int unk3dc; int unk3e0; S5 *f3e4; int f3e8; int unk3ec[20]; int f43c; int f440; S15 *fn_00507310(short); int fn_00509260(void); };
struct S9 { S4 *f0; S4 *f4; int f8; };
struct S10 { int f0; int f4; int f8; int fc; S4 *f10; S7 *f14; int f18; int f1c; S7 *f20; };
struct S11 { int f0; int unk4; int unk8; int unkc; int f10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S12 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
struct S13 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; };
struct S14 { S16 *f0; };
struct S15 { int unk0[17]; int f44; };
struct S16 { int unk0[31]; int f7c; };
extern int g_00541ac4;
extern int g_00541d24;
extern int g_00541e20;
extern int g_00575c98;
extern int g_00575ca0;
extern int g_00575ca4;
extern int g_0057bcf0;
extern int g_0057bcf8;
extern int g_0057bd00;
extern int g_0057bd10;
extern int g_0057bd24;
extern int g_0057bda4;
extern int g_0057bdb4;
extern int g_0057bdc0;
extern int g_005d25c4;
extern S8 *g_005d2fa0;
int fn_004875b0(void);
int fn_005275de(void);
int __stdcall fn_00527620(S4 *, int);
S7 *__stdcall fn_00527770(int);
int __stdcall fn_00527770(int, S4 *);
int __stdcall fn_00527770(int, int, int, int, int, int, int);
int fn_0052777c(void);
int __stdcall fn_0052777c(int);
int __stdcall fn_005277b8(int);
int fn_0052784e(void);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_005278a2(int);
int __stdcall fn_005278ea(int);
int fn_00527a3a(void);
S14 *fn_00527a64(void);
int __stdcall fn_00527ce6(int);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S11 *);
extern "C" __declspec(dllimport) S1 *__stdcall SendMessageA(int, int, S1 *, S4 *);

int S6::fn_00470d60(void)
{
    int v0;
    S7 *v2;
    S1 *v3;
    S7 *v4;
    S1 *v5;
    S7 *v6;
    S1 *v7;
    S7 *v8;
    S1 *v9;
    S7 *v10;
    S1 *v11;
    S7 *v12;
    S1 *v13;
    S7 *v14;
    S1 *v15;
    S3 *v16;
    S7 *v17;
    S1 *v18;
    S8 *v19;
    int v20;
    int v21;
    int v22;
    S8 *v23;
    int v24;
    S8 *v25;
    S5 *v26;
    S4 *v27;
    int v28;
    int v30;
    int v31;
    S4 *v32;
    S4 *v33;
    S4 *v34;
    int v35;
    S7 *v36;
    S4 *v37;
    S8 *v38;
    S4 *v39;
    S8 *v40;
    int v41;
    S4 *v42;
    int v43;
    int v44;
    int v46;
    unsigned char v47;
    S8 *v48;
    int v49;
    int v50;
    S5 *v51;
    unsigned char v53;
    S4 *v54;
    S9 loc180;
    S10 loc168;
    S11 loc132;
    S12 loc104;
    S11 loc72;
    S13 loc44;

    this->fn_00504b00();
    memset((void *)&loc72, 0, 0x3c);
    loc72.f17 = 1;
    loc72.f0 = 0xf;
    strcpy((char *)&loc44, (char *)(v0 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    v15 = (S1 *)((int)this + 0x9c);
    fn_005278a2(CreateFontIndirectA(&loc72));
    fn_0052784e(0, 0, 0, 0x243, 0x17f, 2);
    loc168.f0 = 0x17c;
    loc168.f4 = 0x140;
    loc168.f8 = 0x1a5;
    loc168.fc = 0x158;
    ((S2 *)((int)this + 0xa4))->fn_00448120((int)&g_00575ca0, 0x50000000, &loc168, this, 1);
    loc168.f0 = 0x1bb;
    loc168.f4 = 0x140;
    loc168.f8 = 0x1ea;
    loc168.fc = 0x158;
    ((S2 *)((int)this + 0xf4))->fn_00448120((int)&g_00575c98, 0x50000000, &loc168, this, 2);
    loc168.f0 = 0xfb;
    loc168.f4 = 0x78;
    loc168.f8 = 0x13c;
    loc168.fc = 0x92;
    ((S2 *)((int)this + 0x144))->fn_00448120((int)&g_0057bdc0, 0x50000000, &loc168, this, 0x43f);
    loc168.f0 = 0xfb;
    loc168.f4 = 0xae;
    loc168.f8 = 0x13c;
    loc168.fc = 0xc8;
    ((S2 *)((int)this + 0x194))->fn_00448120((int)&g_0057bdb4, 0x50000000, &loc168, this, 0x441);
    fn_00527770(0x48c, 0, 0xc, 7, 0x21b, 0x32, 0x40);
    fn_0052784e();
    fn_00527770(0x48d, 0, 0xf, 0x46, 0x73, 0xf, 0x40);
    fn_0052784e();
    v2 = fn_00527770(0x48d);
    if (v15 != 0) {
        v3 = v15->f4;
L00470f45:
        SendMessageA(v2->f20, 0x30, v3, 0);
        fn_00527770(0x48e, 0, 0x158, 0x46, 0x60, 0xf, 0x40);
        fn_0052784e();
        v4 = fn_00527770(0x48e);
        if (v15 != 0) {
            v5 = v15->f4;
L00470f8e:
            SendMessageA(v4->f20, 0x30, v5, 0);
            fn_00527770(0x493, 0, 0xfc, 0xd8, 0x4b, 0x21, 0x40);
            fn_0052784e();
            v6 = fn_00527770(0x493);
            if (v15 != 0) {
                v7 = v15->f4;
L00470fd5:
                SendMessageA(v6->f20, 0x30, v7, 0);
                fn_00527770(0x43c, 0, 0xb, 0x59, 0xde, 0xd4, 0x40);
                fn_0052784e();
                v8 = fn_00527770(0x43c);
                if (v15 != 0) {
                    v9 = v15->f4;
L0047101c:
                    SendMessageA(v8->f20, 0x30, v9, 0);
                    fn_00527770(0x440, 0, 0x14f, 0x59, 0xde, 0xd4, 0x40);
                    fn_0052784e();
                    v10 = fn_00527770(0x440);
                    if (v15 != 0) {
                        v11 = v15->f4;
L00471066:
                        SendMessageA(v10->f20, 0x30, v11, 0);
                        fn_00527770(0xa7, 0, 0x77, 0x13e, 0x44, 0x12, 0x40);
                        fn_0052784e();
                        v12 = fn_00527770(0xa7);
                        if (v15 != 0) {
                            v13 = v15->f4;
L004710aa:
                            SendMessageA(v12->f20, 0x30, v13, 0);
                            fn_00527770(0x497, 0, 0x1a, 0x140, 0x5a, 0xf, 0x40);
                            fn_0052784e();
                            v14 = fn_00527770(0x497);
                            if (!v15) {
                            } else {
                                v15 = v15->f4;
                            }
                            SendMessageA(v14->f20, 0x30, v15, 0);
                            memset((void *)&loc132, 0, 0x3c);
                            loc132.f17 = 1;
                            loc132.f10 = 0x2bc;
                            loc132.f0 = 0x10;
                            strcpy((char *)&loc104, (char *)(v0 - (strlen((const char *)(int)&g_00575ca4) + 1)));
                            v16 = (S3 *)((int)this + 0x94);
                            fn_005278a2(CreateFontIndirectA(&loc132));
                            v17 = fn_00527770(0x48c);
                            if (v16 != 0) {
                                v18 = v16->f4;
L00471169:
                                SendMessageA(v17->f20, 0x30, v18, 0);
                                if (g_005d2fa0->f1c8 == 0) {
                                    fn_0052777c((int)&g_0057bda4);
                                    fn_00527770(0x48c, (S4 *)&g_0057bd24);
                                    fn_0052777c();
                                    fn_00527770(0x48d, (S4 *)&g_0057bd10);
                                    fn_0052777c();
                                    fn_00527770(0x48e, (S4 *)&g_0057bd00);
                                    fn_0052777c();
                                    fn_00527770(0x493, 0);
                                    fn_00527a3a();
                                }
                                this->f8c = 0;
                                loc168.f1c = ((int (*)(void))g_00541ac4)();
                                loc168.f14 = fn_00527770(0x43c);
                                loc168.f20 = fn_00527770(0x440);
                                v19 = g_005d2fa0;
                                v20 = g_005d25c4;
                                if (!v19->f1c8) {
                                    if (!v20) {
                                        goto L0047129a;
                                    }
                                    switch (v19->f440) {
                                    default:
                                        goto L00471282;
                                    case 2:
                                        goto L0047128e;
                                    case 1:
                                        goto L0047129a;
                                    }
L00471282:
                                    this->f90 = 3;
                                    goto L004712a0;
                                }
                                if (!v20) {
                                    goto L00471266;
                                }
                                v21 = v19->f43c;
                                if ((unsigned int)(v21 - 1) > 3) {
                                    goto L004712a0;
                                }
                                switch (v21) {
                                case 1:
                                    goto L00471266;
                                case 2:
                                    goto L0047124e;
                                case 3:
                                    goto L0047128e;
                                case 4:
                                    this->f90 = 5;
                                    goto L004712a0;
                                }
L0047124e:
                                this->f90 = 0xa;
                                goto L004712a0;
                            }
                            v18 = 0;
                            goto L00471169;
                        }
                        v13 = 0;
                        goto L004710aa;
                    }
                    v11 = 0;
                    goto L00471066;
                }
                v9 = 0;
                goto L0047101c;
            }
            v7 = 0;
            goto L00470fd5;
        }
        v5 = 0;
        goto L00470f8e;
    }
    v3 = 0;
    goto L00470f45;
L00471266:
    this->f90 = 0x14;
    goto L004712a0;
L0047128e:
    this->f90 = 6;
    goto L004712a0;
L0047129a:
    this->f90 = 0xf;
L004712a0:
    if (!fn_00527a64()) {
        v22 = 0;
L004712b9:
        fn_004875b0();
        v23 = g_005d2fa0;
        loc168.f10 = 0;
        loc180.f4 = 0;
        v24 = v23->f3e8;
        loc180.f8 = v24;
        if (v24 <= 0) {
            goto L00471423;
        }
L004712df:
        v25 = g_005d2fa0;
        loc168.f18 = 0;
        v26 = v25->f3e4;
        v27 = (S4 *)((int *)v26)[(int)loc180.f4];
        v28 = v27->f8;
        if (v28 > 0) {
            v30 = 0;
            do {
                g_005d2fa0->fn_00507310(((short *)v27->f4)[v30]);
                v30 = v30 + 1;
                loc168.f18 += ((int (__stdcall *)(int, int))g_00541d24)(5, 0) & 0xffff;
            } while (v30 < v28);
        }
        v31 = loc168.f18;
        v32 = loc168.f10;
        v33 = (S4 *)(v31 + (int)v32);
        if ((unsigned int)(int)v33 <= (unsigned int)g_005d2fa0->fn_00509260()) {
            loc168.f10 = v33;
            fn_005277b8((int)v27 + 0x14);
            if (!g_005d2fa0->f1c8) {
                goto L004713c0;
            }
            if (v27->f18 != 2) {
                v35 = (int)&g_0057bcf0;
L004713b7:
                fn_005278ea(v35);
L004713c0:
                v36 = loc168.f20;
                SendMessageA(v36->f20, 0x19a, SendMessageA(v36->f20, 0x180, 0, loc180.f0), v27);
                this->f8c = (S4 *)((int)this->f8c + v27->f8);
                fn_005275de();
                v37 = loc180.f4;
L00471412:
                loc180.f4 = (S4 *)((int)v37 + 1);
                if ((int)loc180.f4 < loc180.f8) {
                    goto L004712df;
                }
L00471423:
                v38 = g_005d2fa0;
                if (v38->f3e8) {
                    fn_00527ce6((int)v38 + 0x3e0);
                }
                loc180.f8 = g_005d2fa0->f3d4;
                loc180.f4 = 0;
                if (loc180.f8 <= 0) {
                    goto L00471598;
                }
                v39 = 0;
L0047145d:
                v40 = g_005d2fa0;
                v41 = v40->f3d0;
                v42 = (S4 *)((int *)v41)[(int)v39];
                if (v42->f20 != loc168.f1c) {
                    goto L00471583;
                }
                fn_005277b8((int)v42 + 0x14);
                if (!g_005d2fa0->f1c8) {
                    goto L004714be;
                }
                if (v42->f18 != 2) {
                    v43 = (int)&g_0057bcf0;
L004714b5:
                    fn_005278ea(v43);
L004714be:
                    v44 = v42->f8;
                    if (!v44) {
                        goto L0047156f;
                    }
                    if (!g_005d2fa0->f1c8) {
                        v47 = 1;
                        goto L00471510;
                    }
                    if (v42->f18 == 2) {
                        v47 = 1;
                        goto L00471510;
                    }
                    if (v44 <= 0) {
                        v47 = 0;
                        goto L00471510;
                    }
                    for (v46 = 0; v46 < v42->f8; v46 = v46 + 1) {
                        if (g_005d2fa0->fn_00507310(((short *)v42->f4)[v46])->f44 == 3) {
                            v47 = 1;
L00471510:
                            if (!v47) {
                                goto L0047156f;
                            }
                            v48 = g_005d2fa0;
                            v49 = v48->f3e8;
                            if (v49 <= 0) {
                                v53 = 1;
                                goto L0047153e;
                            }
                            v51 = v48->f3e4;
                            for (v50 = 0; v50 < v49; v50 = v50 + 1, v51 = (S5 *)((int)v51 + 4)) {
                                if (v42 == v51->f0) {
                                    v53 = 0;
L0047153e:
                                    if (v53) {
                                        SendMessageA(loc168.f14->f20, 0x19a, SendMessageA(loc168.f14->f20, 0x180, 0, loc180.f0), v42);
                                    }
L0047156f:
                                    fn_005275de();
L00471583:
                                    v54 = loc180.f4;
                                    v39 = (S4 *)((int)v54 + 1);
                                    loc180.f4 = v39;
                                    if ((int)v39 < loc180.f8) {
                                        goto L0047145d;
                                    }
L00471598:
                                    SendMessageA(loc168.f14->f20, 0x186, 0, 0);
                                    this->f84 = g_005d2fa0->fn_00509260() - (int)loc168.f10;
                                    this->fn_00471cc0();
                                    return 0;
                                }
                            }
                            v53 = 1;
                            goto L0047153e;
                        }
                    }
                    v47 = 0;
                    goto L00471510;
                }
                v43 = (int)&g_0057bcf8;
                goto L004714b5;
            }
            v35 = (int)&g_0057bcf8;
            goto L004713b7;
        }
        v34 = loc180.f4;
        fn_00527620(v34, 1);
        loc180.f8 -= 1;
        v37 = (S4 *)((int)v34 - 1);
        goto L00471412;
    }
    v22 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    goto L004712b9;
}
