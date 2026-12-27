// 0x0045bca0 OPEN flags=/O2 size=4220
// OPEN: DIFFERENT size differs: the object's function "?fn_0045bca0@S3@@QAEXPAUS4@@@Z" is 3312 bytes, declared 4220; DISTANCE order=972 size=908 slots=21 regs_local=36 regs_eval=155 bytes=2638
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
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
typedef struct S17 S17;
typedef struct S18 S18;
typedef struct S19 S19;
typedef struct S20 S20;
typedef struct S21 S21;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[164]; int f2b4; int unk2b8; int unk2bc; int unk2c0; int unk2c4; int unk2c8; int unk2cc; unsigned char f2d0; char unk2d1; short unk2d2; unsigned char f2d4; char unk2d5; short unk2d6; unsigned char f2d8; void fn_0045bca0(S4 *); int fn_0045cd20(void); int fn_0045d380(S4 *, S7 *, int, int); int fn_0045d6f0(int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); virtual int vf14(int); int f4; int f8; };
struct S5 { int unk0[15]; int f3c; };
struct S6 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; S8 *fn_00507310(short); int fn_00508620(int); S5 *fn_005086f0(void); int fn_00508710(S8 *); };
struct S7 { int unk0; int f4; int f8; };
struct S8 { int unk0[17]; int f44; };
struct S9 { int f0; int f4; int f8; int fc; int f10; };
struct S10 { int f0; int f4; };
struct S11 { int f0; int f4; };
struct S12 { int f0; S7 *f4; int f8; };
struct S13 { int f0; int f4; };
struct S14 { int f0; int f4; };
struct S15 { int f0; int f4; };
struct S16 { int f0; int f4; };
struct S17 { int f0; int f4; };
struct S18 { int f0; int f4; };
struct S19 { int f0; int f4; };
struct S20 { int f0; int f4; };
struct S21 { int unk0; int unk4; int f8; int fc; int f10; unsigned char f14; char unk15; short unk16; };
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00541ed0;
extern int g_00546288;
extern int g_0057a850;
extern int g_0057a85c;
extern int g_0057a868;
extern int g_0057a874;
extern int g_0057a880;
extern int g_0057a890;
extern int g_0057a89c;
extern int g_0057a8ac;
extern int g_0057a8b8;
extern int g_0057a8c8;
extern S6 *g_005d2fa0;
int __stdcall fn_0045d540(S7 *, int);
int fn_00477af0(S4 *, int, int, int, int);
S9 *fn_005272b0(int);
int __stdcall fn_005275d8(int, S9 *);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int fn_00527800(S10 *, int, int);
int fn_00527890(void);
int __stdcall fn_00527a04(int);
int __stdcall fn_00527a3a(int);
int __stdcall fn_00527bae(char);
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S21 *);
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, int, int, S9 *);

void S3::fn_0045bca0(S4 *p1)
{
    int v0;
    int v1;
    S5 *v2;
    S6 *v3;
    int v4;
    int v5;
    S7 *v6;
    S8 *v7;
    int v8;
    int v11;
    int v12;
    int v13;
    int v14;
    S9 *v15;
    int v16;
    int v17;
    int v18;
    int v19;
    S9 *v20;
    int v21;
    int v22;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    S9 *v29;
    int v30;
    int v31;
    S9 *v32;
    int v33;
    int v35;
    int v36;
    S10 *v37;
    int v38;
    int v39;
    int v40;
    int v43;
    int v44;
    int v45;
    S9 *v46;
    int v48;
    int v50;
    int v51;
    int v52;
    int v53;
    S10 *v54;
    int v55;
    int v56;
    int v57;
    S9 *v58;
    int v60;
    int v61;
    int v62;
    int v65;
    int v67;
    int v68;
    int v69;
    int v70;
    S10 *v71;
    int v72;
    int v73;
    int v74;
    int v76;
    int v77;
    S9 *v78;
    int v79;
    int v81;
    int v82;
    S9 *v83;
    S10 *v84;
    int v85;
    int v86;
    int v87;
    S9 *v88;
    int v89;
    int v90;
    int v91;
    int v92;
    int v95;
    int v97;
    int v98;
    int v99;
    int v100;
    S10 *v101;
    int v102;
    int v103;
    int v104;
    int v107;
    int v108;
    int v109;
    S9 *v110;
    int v112;
    int v114;
    int v115;
    int v116;
    int v117;
    S9 *v118;
    int v120;
    S10 loc248;
    S11 loc240;
    S12 loc232;
    S13 loc220;
    S14 loc212;
    S15 loc204;
    S16 loc196;
    S17 loc188;
    S18 loc180;
    S19 loc172;
    S20 loc164;
    S21 loc156;
    S9 loc132;
    S9 loc116;
    S9 loc108;
    S9 loc100;
    S9 loc92;
    S9 loc84;
    S9 loc76;
    S9 loc68;
    S9 loc60;
    S9 loc52;
    S9 loc44;
    S9 loc36;
    S9 loc28;
    S9 loc20;

    fn_00527a3a(0);
    fn_00527a3a(0);
    this->fn_0045cd20();
    GetClientRect(this->f20, &loc156);
    fn_00527776();
    loc20.f10 = 0;
    p1->vf13(0x2000000);
    fn_00527a04(0x2000000);
    v0 = loc172.f4;
    loc132.f8 = loc156.f8;
    loc132.f0 = 0;
    v1 = p1->f4;
    loc132.f4 = 0x65;
    loc132.fc = loc156.fc;
    FillRect(v1, &loc132, &loc172 != 0 ? v0 : 0);
    v2 = g_005d2fa0->fn_005086f0();
    p1->vf14(0x200fa00);
    v3 = g_005d2fa0;
    v4 = v2->f3c;
    v5 = v3->f3d0;
    v6 = (S7 *)((int *)v5)[v4];
    loc232.f4 = v6;
    this->fn_0045d380(p1, v6, 1, 0x6e);
    loc240.f4 = 0;
    loc156.f10 = v6->f8;
    loc232.f8 = 0;
    if (loc156.f10 > 0) {
        do {
            v7 = g_005d2fa0->fn_00507310(((short *)loc232.f4->f4)[loc232.f8]);
            fn_00527776();
            fn_00527776();
            fn_005277d6(((int (__stdcall *)(int, int))g_00541d2c)(4, 0));
            v8 = loc232.f0;
            loc248.f4 = *(int *)((char *)v8 - 8);
            if (loc248.f4 <= 0) {
                goto L0045be9b;
            }
            v11 = 0;
            goto L0045be34;
L0045be30:
            v8 = loc232.f0;
L0045be34:
            loc156.f14 = ((char *)v11)[v8];
            if (loc156.f14 == 0x2c) {
                fn_00527bae(((char *)v11)[v8]);
                fn_00527bae(((char *)v11)[loc232.f0 + 1]);
                fn_00527bae(((char *)v11)[loc232.f0 + 2]);
                fn_00527bae(0x2e);
L0045be9b:
                v12 = g_005d2fa0->fn_00508710(v7);
                v13 = v7->f44;
                if ((unsigned int)(v13 - 1) > 6) {
                    goto L0045cc78;
                }
                switch (v13) {
                case 1:
                    if (!g_005d2fa0->f1c8) {
                        v101 = &loc248;
                        v102 = (int)&g_0057a89c;
                        v103 = loc240.f0;
L0045c0bf:
                        fn_00527800(v101, v102, v103);
                        loc240.f4 += 1;
                        loc248.f4 = fn_0045d540(loc232.f4, 1);
                        if (!g_005d2fa0->fn_00508620(v12)) {
                            this->fn_0045d6f0(((int (__stdcall *)(int, int))g_00541d98)(1, 0) & 0xff);
                            p1->vf14(((this->f2d4 | (((this->f2d8 & -0xff01) | ((unsigned char)((char)(0 >> 8) | 2) << 8)) << 8)) << 8) | this->f2d0);
                            v112 = loc248.f0;
                            GetTextExtentPointA(p1->f8, v112, *(int *)((char *)v112 - 8), &loc60);
                            v118 = fn_005272b0(0x10);
                            if (!v118) {
                                goto L0045cc29;
                            }
                            v114 = loc248.f4;
                            v118->f8 = loc60.f0;
                            v115 = loc60.f4;
                            v116 = v114 * 3;
                            v118->f0 = 1;
                            v117 = v116 + v116 * 4 + 0x91;
                            v118->f4 = v117;
                            v118->fc = v115 + v117;
                            goto L0045cc2b;
                        }
                        v104 = loc248.f0;
                        GetTextExtentPointA(p1->f8, v104, *(int *)((char *)v104 - 8), &loc116);
                        fn_00527a04(0x2ffffff);
                        p1->vf13(0x2ffffff);
                        p1->vf14(0x2000000);
                        v110 = fn_005272b0(0x10);
                        if (!v110) {
                            v110 = 0;
                            v89 = loc248.f4;
L0045c185:
                            FillRect(p1->f4, v110, &loc188 != 0 ? loc188.f4 : 0);
                            fn_005275d8(this->f2b4, v110);
                            loc188.f0 = (int)&g_00546288;
                            fn_00527890();
                            loc188.f0 = (int)&g_00541ed0;
                            goto L0045cc3f;
                        }
                        v89 = loc248.f4;
                        v110->f8 = loc116.f0;
                        v107 = loc116.f4;
                        v108 = v89 * 3;
                        v110->f0 = 1;
                        v109 = v108 + v108 * 4 + 0x91;
                        v110->f4 = v109;
                        v110->fc = v107 + v109;
                        goto L0045c185;
                    }
                    v101 = &loc248;
                    v102 = (int)&g_0057a8ac;
                    v103 = loc240.f0;
                    goto L0045c0bf;
                case 2:
                    if (!g_005d2fa0->f1c8) {
                        v84 = &loc248;
                        v85 = (int)&g_0057a880;
                        v86 = loc240.f0;
L0045c2b5:
                        fn_00527800(v84, v85, v86);
                        loc240.f4 += 1;
                        loc248.f4 = fn_0045d540(loc232.f4, 2);
                        if (!g_005d2fa0->fn_00508620(v12)) {
                            this->fn_0045d6f0(((int (__stdcall *)(int, int))g_00541d98)(1, 0) & 0xff);
                            p1->vf14(((this->f2d4 | (((this->f2d8 & -0xff01) | ((unsigned char)((char)(0 >> 8) | 2) << 8)) << 8)) << 8) | this->f2d0);
                            v95 = loc248.f0;
                            GetTextExtentPointA(p1->f8, v95, *(int *)((char *)v95 - 8), &loc28);
                            v118 = fn_005272b0(0x10);
                            if (!v118) {
                                goto L0045cc29;
                            }
                            v97 = loc248.f4;
                            v118->f8 = loc28.f0;
                            v98 = loc28.f4;
                            v99 = v97 * 3;
                            v118->f0 = 1;
                            v100 = v99 + v99 * 4 + 0x91;
                            v118->f4 = v100;
                            v118->fc = v98 + v100;
                            goto L0045cc2b;
                        }
                        v87 = loc248.f0;
                        GetTextExtentPointA(p1->f8, v87, *(int *)((char *)v87 - 8), &loc92);
                        fn_00527a04(0x2ffffff);
                        p1->vf13(0x2ffffff);
                        p1->vf14(0x2000000);
                        v88 = fn_005272b0(0x10);
                        if (!v88) {
                            v88 = 0;
                            v89 = loc248.f4;
L0045c37b:
                            FillRect(p1->f4, v88, &loc204 != 0 ? loc204.f4 : 0);
                            fn_005275d8(this->f2b4, v88);
                            loc204.f0 = (int)&g_00546288;
                            fn_00527890();
                            loc204.f0 = (int)&g_00541ed0;
                            goto L0045cc3f;
                        }
                        v89 = loc248.f4;
                        v88->f8 = loc92.f0;
                        v90 = loc92.f4;
                        v91 = v89 * 3;
                        v88->f0 = 1;
                        v92 = v91 + v91 * 4 + 0x91;
                        v88->f4 = v92;
                        v88->fc = v90 + v92;
                        goto L0045c37b;
                    }
                    v84 = &loc248;
                    v85 = (int)&g_0057a890;
                    v86 = loc240.f0;
                    goto L0045c2b5;
                case 3:
                    goto L0045bebd;
                case 4:
                    if (!g_005d2fa0->f1c8) {
                        v54 = &loc248;
                        v55 = (int)&g_0057a89c;
                        v56 = loc240.f0;
L0045c4ab:
                        fn_00527800(v54, v55, v56);
                        loc240.f4 += 1;
                        loc248.f4 = fn_0045d540(loc232.f4, 4);
                        if (!g_005d2fa0->fn_00508620(v12)) {
                            this->fn_0045d6f0(((int (__stdcall *)(int, int))g_00541d98)(1, 0) & 0xff);
                            p1->vf14(((this->f2d4 | (((this->f2d8 & -0xff01) | ((unsigned char)((char)(0 >> 8) | 2) << 8)) << 8)) << 8) | this->f2d0);
                            v65 = loc248.f0;
                            GetTextExtentPointA(p1->f8, v65, *(int *)((char *)v65 - 8), &loc44);
                            v118 = fn_005272b0(0x10);
                            if (!v118) {
                                goto L0045cc29;
                            }
                            v67 = loc248.f4;
                            v118->f8 = loc44.f0;
                            v68 = loc44.f4;
                            v69 = v67 * 3;
                            v118->f0 = 1;
                            v70 = v69 + v69 * 4 + 0x91;
                            v118->f4 = v70;
                            v118->fc = v68 + v70;
                            goto L0045cc2b;
                        }
                        v57 = loc248.f0;
                        GetTextExtentPointA(p1->f8, v57, *(int *)((char *)v57 - 8), &loc76);
                        fn_00527a04(0x2ffffff);
                        p1->vf13(0x2ffffff);
                        p1->vf14(0x2000000);
                        v58 = fn_005272b0(0x10);
                        if (!v58) {
                            v58 = 0;
                            v89 = loc248.f4;
L0045c571:
                            FillRect(p1->f4, v58, &loc196 != 0 ? loc196.f4 : 0);
                            fn_005275d8(this->f2b4, v58);
                            loc196.f0 = (int)&g_00546288;
                            fn_00527890();
                            loc196.f0 = (int)&g_00541ed0;
                            goto L0045cc3f;
                        }
                        v89 = loc248.f4;
                        v58->f8 = loc76.f0;
                        v60 = loc76.f4;
                        v61 = v89 * 3;
                        v58->f0 = 1;
                        v62 = v61 + v61 * 4 + 0x91;
                        v58->f4 = v62;
                        v58->fc = v60 + v62;
                        goto L0045c571;
                    }
                    v54 = &loc248;
                    v55 = (int)&g_0057a874;
                    v56 = loc240.f0;
                    goto L0045c4ab;
                case 5:
                    if (!g_005d2fa0->f1c8) {
                        v37 = &loc248;
                        v38 = (int)&g_0057a8b8;
                        v39 = loc240.f0;
L0045c6a1:
                        fn_00527800(v37, v38, v39);
                        loc240.f4 += 1;
                        loc248.f4 = fn_0045d540(loc232.f4, 5);
                        if (!g_005d2fa0->fn_00508620(v12)) {
                            this->fn_0045d6f0(((int (__stdcall *)(int, int))g_00541d98)(1, 0) & 0xff);
                            p1->vf14(((this->f2d4 | (((this->f2d8 & -0xff01) | ((unsigned char)((char)(0 >> 8) | 2) << 8)) << 8)) << 8) | this->f2d0);
                            v48 = loc248.f0;
                            GetTextExtentPointA(p1->f8, v48, *(int *)((char *)v48 - 8), &loc100);
                            v118 = fn_005272b0(0x10);
                            if (!v118) {
                                goto L0045cc29;
                            }
                            v50 = loc248.f4;
                            v118->f8 = loc100.f0;
                            v51 = loc100.f4;
                            v52 = v50 * 3;
                            v118->f0 = 1;
                            v53 = v52 + v52 * 4 + 0x91;
                            v118->f4 = v53;
                            v118->fc = v51 + v53;
                            goto L0045cc2b;
                        }
                        v40 = loc248.f0;
                        GetTextExtentPointA(p1->f8, v40, *(int *)((char *)v40 - 8), &loc108);
                        fn_00527a04(0x2ffffff);
                        p1->vf13(0x2ffffff);
                        p1->vf14(0x2000000);
                        v46 = fn_005272b0(0x10);
                        if (!v46) {
                            v46 = 0;
                            v89 = loc248.f4;
L0045c767:
                            FillRect(p1->f4, v46, &loc212 != 0 ? loc212.f4 : 0);
                            fn_005275d8(this->f2b4, v46);
                            loc212.f0 = (int)&g_00546288;
                            fn_00527890();
                            loc212.f0 = (int)&g_00541ed0;
                            goto L0045cc3f;
                        }
                        v89 = loc248.f4;
                        v46->f8 = loc108.f0;
                        v43 = loc108.f4;
                        v44 = v89 * 3;
                        v46->f0 = 1;
                        v45 = v44 + v44 * 4 + 0x91;
                        v46->f4 = v45;
                        v46->fc = v43 + v45;
                        goto L0045c767;
                    }
                    v37 = &loc248;
                    v38 = (int)&g_0057a868;
                    v39 = loc240.f0;
                    goto L0045c6a1;
                case 6:
                    fn_00527800(&loc248, (int)&g_0057a85c, loc240.f0);
                    loc240.f4 += 1;
                    if (!g_005d2fa0->fn_00508620(v12)) {
                        this->fn_0045d6f0(((int (__stdcall *)(int, int))g_00541d98)(1, 0) & 0xff);
                        p1->vf14(((this->f2d4 | (((this->f2d8 & -0xff01) | ((unsigned char)((char)(0 >> 8) | 2) << 8)) << 8)) << 8) | this->f2d0);
                        v33 = loc248.f0;
                        GetTextExtentPointA(p1->f8, v33, *(int *)((char *)v33 - 8), &loc68);
                        v83 = fn_005272b0(0x10);
                        if (!v83) {
                            goto L0045ca12;
                        }
                        v35 = loc68.f4;
                        v36 = loc68.f0;
                        v83->f0 = 1;
                        v83->f4 = 0xa0;
                        v83->f8 = v36;
                        v83->fc = v35 + 0xa0;
                        goto L0045ca14;
                    }
                    v28 = loc248.f0;
                    GetTextExtentPointA(p1->f8, v28, *(int *)((char *)v28 - 8), &loc84);
                    fn_00527a04(0x2ffffff);
                    p1->vf13(0x2ffffff);
                    p1->vf14(0x2000000);
                    v29 = fn_005272b0(0x10);
                    if (!v29) {
                        v32 = 0;
L0045c91f:
                        FillRect(p1->f4, v32, &loc164 != 0 ? loc164.f4 : 0);
                        fn_005275d8(this->f2b4, v32);
                        loc164.f0 = (int)&g_00546288;
                        fn_00527890();
                        loc164.f0 = (int)&g_00541ed0;
                        goto L0045ca24;
                    }
                    v30 = loc84.f4;
                    v31 = loc84.f0;
                    v29->f0 = 1;
                    v29->f4 = 0xa0;
                    v29->f8 = v31;
                    v29->fc = v30 + 0xa0;
                    v32 = v29;
                    goto L0045c91f;
                case 7:
                    fn_00527800(&loc248, (int)&g_0057a850, loc240.f0);
                    loc240.f4 += 1;
                    loc248.f4 = fn_0045d540(loc232.f4, 7);
                    if (!g_005d2fa0->fn_00508620(v12)) {
                        this->fn_0045d6f0(((int (__stdcall *)(int, int))g_00541d98)(1, 0) & 0xff);
                        p1->vf14(((this->f2d4 | (((this->f2d8 & -0xff01) | ((unsigned char)((char)(0 >> 8) | 2) << 8)) << 8)) << 8) | this->f2d0);
                        v22 = loc248.f0;
                        GetTextExtentPointA(p1->f8, v22, *(int *)((char *)v22 - 8), &loc132);
                        v118 = fn_005272b0(0x10);
                        if (!v118) {
                            goto L0045cc29;
                        }
                        v24 = loc248.f4;
                        v118->f8 = loc132.f0;
                        v25 = loc132.f4;
                        v26 = v24 * 3;
                        v118->f0 = 1;
                        v27 = v26 + v26 * 4 + 0x91;
                        v118->f4 = v27;
                        v118->fc = v25 + v27;
                        goto L0045cc2b;
                    }
                    v14 = loc248.f0;
                    GetTextExtentPointA(p1->f8, v14, *(int *)((char *)v14 - 8), &loc52);
                    fn_00527a04(0x2ffffff);
                    p1->vf13(0x2ffffff);
                    p1->vf14(0x2000000);
                    v15 = fn_005272b0(0x10);
                    if (!v15) {
                        v20 = 0;
                        v21 = loc248.f4;
L0045cb30:
                        FillRect(p1->f4, v20, &loc220 != 0 ? loc220.f4 : 0);
                        fn_005275d8(this->f2b4, v20);
                        loc220.f0 = (int)&g_00546288;
                        fn_00527890();
                        loc220.f0 = (int)&g_00541ed0;
                        v89 = v21;
                        goto L0045cc3f;
                    }
                    v16 = loc248.f4;
                    v15->f8 = loc52.f0;
                    v17 = loc52.f4;
                    v18 = v16 * 3;
                    v15->f0 = 1;
                    v19 = v18 + v18 * 4 + 0x91;
                    v15->f4 = v19;
                    v15->fc = v17 + v19;
                    v20 = v15;
                    v21 = v16;
                    goto L0045cb30;
                }
L0045bebd:
                if (!g_005d2fa0->f1c8) {
                    v71 = &loc248;
                    v72 = (int)&g_0057a8b8;
                    v73 = loc240.f0;
L0045beed:
                    fn_00527800(v71, v72, v73);
                    loc240.f4 += 1;
                    if (!g_005d2fa0->fn_00508620(v12)) {
                        this->fn_0045d6f0(((int (__stdcall *)(int, int))g_00541d98)(1, 0) & 0xff);
                        p1->vf14(((this->f2d4 | (((this->f2d8 & -0xff01) | ((unsigned char)((char)(0 >> 8) | 2) << 8)) << 8)) << 8) | this->f2d0);
                        v79 = loc248.f0;
                        GetTextExtentPointA(p1->f8, v79, *(int *)((char *)v79 - 8), &loc36);
                        v83 = fn_005272b0(0x10);
                        if (!v83) {
                            goto L0045ca12;
                        }
                        v81 = loc36.f4;
                        v82 = loc36.f0;
                        v83->f0 = 1;
                        v83->f4 = 0xa0;
                        v83->f8 = v82;
                        v83->fc = v81 + 0xa0;
                        goto L0045ca14;
                    }
                    v74 = loc248.f0;
                    GetTextExtentPointA(p1->f8, v74, *(int *)((char *)v74 - 8), &loc20);
                    fn_00527a04(0x2ffffff);
                    p1->vf13(0x2ffffff);
                    p1->vf14(0x2000000);
                    v78 = fn_005272b0(0x10);
                    if (!v78) {
                        v78 = 0;
L0045bf96:
                        FillRect(p1->f4, v78, &loc180 != 0 ? loc180.f4 : 0);
                        fn_005275d8(this->f2b4, v78);
                        loc180.f0 = (int)&g_00546288;
                        fn_00527890();
                        loc180.f0 = (int)&g_00541ed0;
                        goto L0045ca24;
                    }
                    v76 = loc20.f4;
                    v77 = loc20.f0;
                    v78->f0 = 1;
                    v78->f4 = 0xa0;
                    v78->f8 = v77;
                    v78->fc = v76 + 0xa0;
                    goto L0045bf96;
                }
                v71 = &loc248;
                v72 = (int)&g_0057a8c8;
                v73 = loc240.f0;
                goto L0045beed;
            }
            // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
            fn_00527bae(*(int *)((char *)&loc156 + 20));
            v11 = v11 + 1;
            if (v11 < loc248.f4) {
                goto L0045be30;
            }
            goto L0045be9b;
L0045ca12:
            v83 = 0;
L0045ca14:
            fn_005275d8(((S1 *)((int)this + 0x2ac))->f8, v83);
L0045ca24:
            fn_00477af0(p1, 1, 0xa0, loc248.f0, loc156.f8);
            p1->vf13(0x2000000);
            p1->vf14(0x200fa00);
            goto L0045cc78;
L0045cc29:
            v118 = 0;
L0045cc2b:
            fn_005275d8(((S2 *)((int)this + 0x2ac))->f8, v118);
            v89 = loc248.f4;
L0045cc3f:
            v120 = v89 * 3;
            fn_00477af0(p1, 1, v120 + v120 * 4 + 0x91, loc248.f0, loc156.f8);
            p1->vf13(0x2000000);
            p1->vf14(0x200fa00);
L0045cc78:
            fn_005275de();
            fn_005275de();
            loc232.f8 += 1;
        } while (loc232.f8 < loc156.f10);
    }
    loc172.f0 = (int)&g_00546288;
    fn_00527890();
    loc172.f0 = (int)&g_00541ed0;
    fn_005275de();
}
