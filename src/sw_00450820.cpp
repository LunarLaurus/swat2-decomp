// 0x00450820 OPEN flags=/O2 size=2458
// OPEN: DIFFERENT size differs: the object's function "?fn_00450820@S2@@QAEHPAUS3@@@Z" is 2304 bytes, declared 2458; DISTANCE order=368 size=154 slots=0 regs_local=4 regs_eval=9 bytes=1875
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
struct S2 { int unk0[72]; int f120; int f124; int f128; int f12c; int unk130[89]; char f294; int fn_00450820(S3 *); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int); virtual void vf13(void); virtual int vf14(int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(int, int, S6 *, int); };
struct S4 { int f0; int f4; };
struct S5 { int unk0[12]; int f30; int unk34; int f38; int unk3c[13]; int f70; };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int unk0[304]; int f4c0; int fn_00509260(void); };
extern int g_005777f4;
extern int g_005777fc;
extern int g_00577804;
extern int g_00577814;
extern int g_00577820;
extern int g_00577830;
extern int g_00577840;
extern int g_0057784c;
extern int g_0057785c;
extern int g_00577868;
extern int g_00577874;
extern int g_00577884;
extern int g_00577890;
extern int g_005778a8;
extern int g_005778bc;
extern int g_005778c0;
extern int g_005778c4;
extern int g_005778d8;
extern int g_005778ec;
extern int g_005778fc;
extern int g_00577908;
extern int g_0057791c;
extern int g_0057792c;
extern int g_00577938;
extern int g_00577950;
extern int g_0057795c;
extern int g_00577968;
extern int g_00577974;
extern int g_0057797c;
extern int g_00577988;
extern int g_00577990;
extern S7 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int fn_00527800(S4 *, int, int);
int __stdcall fn_00527896(int);

int S2::fn_00450820(S3 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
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
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    S4 *v29;
    int v30;
    int v31;
    S5 *v32;
    int v33;
    int v34;
    int v35;
    S5 *v36;
    int v37;
    int v38;
    int v39;
    S5 *v40;
    S1 *v41;
    S5 *v42;
    int v43;
    int v44;
    int v45;
    S4 loc436;
    S6 loc428;
    S6 loc412;
    S1 loc396;
    S6 loc380;
    S1 loc364;
    S6 loc348;
    S6 loc332;
    S6 loc316;
    S6 loc300;
    S6 loc284;
    S6 loc268;
    S6 loc252;
    S6 loc236;
    S6 loc220;
    S6 loc204;
    S6 loc188;
    S6 loc172;
    S6 loc156;
    S6 loc140;
    S6 loc124;
    S6 loc108;
    S6 loc92;
    S6 loc76;
    S6 loc60;
    S6 loc44;
    S1 loc28;

L00450820:
    fn_00527776();
    p1->vf14(0x2000000);
    fn_00527896(1);
    switch (this->f294) {
    case 2:
        goto L0045088f;
    case 1:
        goto L0045094c;
    case 0:
        goto L00450a09;
    default:
        goto L0045118b;
    }
L0045088f:
    v37 = p1->vf12((int)this + 0x80);
    fn_005277d6((int)&g_00577990);
    v38 = loc436.f0;
    loc236.f0 = 0xc;
    loc236.f4 = 0xc;
    loc236.f8 = 0x73;
    loc236.fc = 0x1f;
    p1->vf28(v38, *(int *)((char *)v38 - 8), &loc236, 0x24);
    p1->vf12(v37);
    p1->vf14(0x20798d8);
    v39 = p1->vf12((int)this + 0x70);
    fn_005277d6((int)&g_00577988);
    v40 = (S5 *)*(int *)p1;
    loc396.f0 = 0x189;
    loc396.f4 = 0x168;
    loc396.f8 = 0x1ad;
    loc396.fc = 0x176;
    v41 = &loc396;
    v42 = v40;
    v43 = v39;
    v44 = 0x24;
    goto L00451174;
L0045094c:
    v33 = p1->vf12((int)this + 0x80);
    fn_005277d6((int)&g_0057797c);
    v34 = loc436.f0;
    loc204.f0 = 0xc;
    loc204.f4 = 0xc;
    loc204.f8 = 0x73;
    loc204.fc = 0x1f;
    p1->vf28(v34, *(int *)((char *)v34 - 8), &loc204, 0x24);
    p1->vf12(v33);
    p1->vf14(0x20798d8);
    v35 = p1->vf12((int)this + 0x70);
    fn_005277d6((int)&g_00577988);
    v36 = (S5 *)*(int *)p1;
    loc364.f0 = 0x189;
    loc364.f4 = 0x168;
    loc364.f8 = 0x1ad;
    loc364.fc = 0x176;
    v41 = &loc364;
    v42 = v36;
    v43 = v35;
    v44 = 0x24;
    goto L00451174;
L00450a09:
    v0 = p1->vf12((int)this + 0x80);
    fn_005277d6((int)&g_00577974);
    v1 = loc436.f0;
    loc108.f0 = 0xc;
    loc108.f4 = 0xc;
    loc108.f8 = 0x73;
    loc108.fc = 0x1f;
    p1->vf28(v1, *(int *)((char *)v1 - 8), &loc108, 0x24);
    p1->vf12(v0);
    loc436.f4 = p1->vf12((int)this + 0x70);
    p1->vf14(0x2000000);
    fn_005277d6((int)&g_00577968);
    v2 = loc436.f0;
    loc332.f0 = 0xc;
    loc332.f4 = 0x37;
    loc332.f8 = 0xd6;
    loc332.fc = 0x49;
    p1->vf28(v2, *(int *)((char *)v2 - 8), &loc332, 0x24);
    fn_005277d6((int)&g_0057795c);
    v3 = loc436.f0;
    loc172.f0 = 0xc;
    loc172.f4 = 0x64;
    loc172.f8 = 0xd6;
    loc172.fc = 0x76;
    p1->vf28(v3, *(int *)((char *)v3 - 8), &loc172, 0x24);
    fn_005277d6((int)&g_00577950);
    loc300.f0 = 0xc;
    loc300.f4 = 0x91;
    loc300.f8 = 0xd6;
    loc300.fc = 0xa3;
    v4 = loc436.f0;
    p1->vf28(v4, *(int *)((char *)v4 - 8), &loc300, 0x24);
    fn_005277d6((int)&g_00577938);
    v5 = loc436.f0;
    loc44.f0 = 0xc;
    loc44.f4 = 0xbe;
    loc44.f8 = 0xd6;
    loc44.fc = 0xd0;
    p1->vf28(v5, *(int *)((char *)v5 - 8), &loc44, 0x24);
    fn_005277d6((int)&g_0057792c);
    v6 = loc436.f0;
    loc268.f0 = 0xc;
    loc268.f4 = 0xeb;
    loc268.f8 = 0xd6;
    loc268.fc = 0xfd;
    p1->vf28(v6, *(int *)((char *)v6 - 8), &loc268, 0x24);
    p1->vf14(0x20798d8);
    fn_005277d6((int)&g_0057791c);
    v7 = loc436.f0;
    loc140.f0 = 0x46;
    loc140.f4 = 0x16c;
    loc140.f8 = 0xc3;
    loc140.fc = 0x180;
    p1->vf28(v7, *(int *)((char *)v7 - 8), &loc140, 0x24);
    fn_005277d6((int)&g_00577908);
    v8 = loc436.f0;
    loc428.f0 = 0x2e;
    loc428.f4 = 0x126;
    loc428.f8 = 0xc6;
    loc428.fc = 0x138;
    p1->vf28(v8, *(int *)((char *)v8 - 8), &loc428, 0x24);
    fn_005277d6((int)&g_005778fc);
    v9 = loc436.f0;
    loc76.f0 = 0x2e;
    loc76.f4 = 0x144;
    loc76.f8 = 0xc6;
    loc76.fc = 0x156;
    p1->vf28(v9, *(int *)((char *)v9 - 8), &loc76, 0x24);
    fn_005277d6((int)&g_005778ec);
    v10 = loc436.f0;
    loc412.f0 = 0x112;
    loc412.f4 = 0x16c;
    loc412.f8 = 0x19f;
    loc412.fc = 0x17e;
    p1->vf28(v10, *(int *)((char *)v10 - 8), &loc412, 0x24);
    if (!this->f120) {
        goto L00450d57;
    }
L00450d50:
    v11 = (int)&g_005778d8;
    goto L00450d5c;
L00450d57:
    v11 = (int)&g_005778c4;
L00450d5c:
    fn_005277d6(v11);
    v12 = loc436.f0;
    loc380.f0 = 0x2e;
    loc380.f4 = 0x4d;
    loc380.f8 = 0xd6;
    loc380.fc = 0x5f;
    p1->vf28(v12, *(int *)((char *)v12 - 8), &loc380, 0x24);
    if (!g_005d2fa0->f4c0) {
        goto L00450dab;
    }
L00450da4:
    v13 = (int)&g_005778c0;
    goto L00450db0;
L00450dab:
    v13 = (int)&g_005778bc;
L00450db0:
    fn_005277d6(v13);
    v14 = loc436.f0;
    loc348.f0 = 0x2e;
    loc348.f4 = 0x7a;
    loc348.f8 = 0xd6;
    loc348.fc = 0x8c;
    p1->vf28(v14, *(int *)((char *)v14 - 8), &loc348, 0x24);
    if (!this->f124) {
        goto L00450df9;
    }
L00450df2:
    v15 = (int)&g_005778a8;
    goto L00450dfe;
L00450df9:
    v15 = (int)&g_00577890;
L00450dfe:
    fn_005277d6(v15);
    v16 = loc436.f0;
    loc316.f0 = 0x2e;
    loc316.f4 = 0xa5;
    loc316.f8 = 0xd6;
    loc316.fc = 0xb8;
    p1->vf28(v16, *(int *)((char *)v16 - 8), &loc316, 0x24);
    if (!this->f128) {
        goto L00450e56;
    }
L00450e4f:
    v17 = (int)&g_00577884;
    goto L00450e5b;
L00450e56:
    v17 = (int)&g_00577874;
L00450e5b:
    fn_005277d6(v17);
    v18 = loc436.f0;
    loc284.f0 = 0x2e;
    loc284.f4 = 0xd2;
    loc284.f8 = 0xd6;
    loc284.fc = 0xe5;
    p1->vf28(v18, *(int *)((char *)v18 - 8), &loc284, 0x24);
    if (!this->f12c) {
        goto L00450eb3;
    }
L00450eac:
    v19 = (int)&g_00577868;
    goto L00450eb8;
L00450eb3:
    v19 = (int)&g_0057785c;
L00450eb8:
    fn_005277d6(v19);
    v20 = loc436.f0;
    loc252.f0 = 0x2e;
    loc252.f4 = 0xff;
    loc252.f8 = 0xd6;
    loc252.fc = 0x112;
    p1->vf28(v20, *(int *)((char *)v20 - 8), &loc252, 0x24);
    fn_005277d6((int)&g_0057784c);
    v21 = loc436.f0;
    loc220.f0 = 0xda;
    loc220.f4 = 0xb;
    loc220.f8 = 0x14f;
    loc220.fc = 0x2c;
    p1->vf28(v21, *(int *)((char *)v21 - 8), &loc220, 0x24);
    fn_005277d6((int)&g_00577840);
    v22 = loc436.f0;
    loc188.f0 = 0xda;
    loc188.f4 = 0x10e;
    loc188.f8 = 0x1a9;
    loc188.fc = 0x122;
    p1->vf28(v22, *(int *)((char *)v22 - 8), &loc188, 0x25);
    fn_005277d6((int)&g_00577830);
    v23 = loc436.f0;
    loc156.f0 = 0xda;
    loc156.f4 = 0x9b;
    loc156.f8 = 0x1a9;
    loc156.fc = 0xaf;
    p1->vf28(v23, *(int *)((char *)v23 - 8), &loc156, 0x25);
    fn_005277d6((int)&g_00577820);
    v24 = loc436.f0;
    loc124.f0 = 0xda;
    loc124.f4 = 0xd4;
    loc124.f8 = 0x1a9;
    loc124.fc = 0xe8;
    p1->vf28(v24, *(int *)((char *)v24 - 8), &loc124, 0x25);
    fn_005277d6((int)&g_00577814);
    v25 = loc436.f0;
    loc92.f0 = 0xda;
    loc92.f4 = 0x148;
    loc92.f8 = 0x1a9;
    loc92.fc = 0x15c;
    p1->vf28(v25, *(int *)((char *)v25 - 8), &loc92, 0x25);
    if (this->f120 != 0) {
        goto L0045109f;
    }
L00451093:
    p1->vf14(0x2585a5a);
L0045109f:
    fn_005277d6((int)&g_00577804);
    v26 = loc436.f0;
    loc60.f0 = 0xda;
    loc60.f4 = 0x62;
    loc60.f8 = 0x1a9;
    loc60.fc = 0x76;
    p1->vf28(v26, *(int *)((char *)v26 - 8), &loc60, 0x25);
    p1->vf12(loc436.f4);
    v27 = p1->vf12((int)this + 0x78);
    p1->vf14(0x200fa00);
    v28 = g_005d2fa0->fn_00509260();
    if (v28 >= 0) {
        goto L0045112e;
    }
L0045111f:
    v29 = &loc436;
    v30 = (int)&g_005777fc;
    v31 = -v28;
    goto L00451139;
L0045112e:
    v29 = &loc436;
    v30 = (int)&g_005777f4;
    v31 = v28;
L00451139:
    fn_00527800(v29, v30, v31);
    v32 = (S5 *)*(int *)p1;
    loc28.f0 = 0x152;
    loc28.f4 = 0xd;
    loc28.f8 = 0x1a9;
    loc28.fc = 0x25;
    v41 = &loc28;
    v42 = v32;
    v43 = v27;
    v44 = 0x25;
L00451174:
    v45 = loc436.f0;
    ((int (__stdcall *)(int, int, S1 *, int))v42->f70)(v45, *(int *)((char *)v45 - 8), v41, v44);
    p1->vf12(v43);
L0045118b:
    return fn_005275de();
}
