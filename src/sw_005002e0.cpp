// 0x005002e0 OPEN flags=/O2 /GX size=1676
// OPEN: DIFFERENT size differs: the object's function "?fn_005002e0@S2@@QAEHXZ" is 1616 bytes, declared 1676; DISTANCE order=155 size=60 slots=2 regs_local=12 regs_eval=56 bytes=1207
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
class CDataObject;
class CDataObjectSet;
class CGame;
class __declspec(dllimport) CDataObject { public: void TransferProperties(class CDataObject *); };
class __declspec(dllimport) CDataObjectSet { public: void AddObject(class CDataObject *); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_004e55b0(int); };
struct S2 { int unk0[253]; int f3f4; int f3f8; int f3fc; int f400; int fn_005002e0(void); };
struct S3 { int unk0[110]; int f1b8; int unk1bc[93]; S8 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S5 { int unk0[15]; int f3c; };
struct S6 { S7 *fn_0047d3c0(void); };
struct S7 { int unk0[15]; int f3c; };
struct S8 { int unk0[59]; S9 *fec; S9 *ff0; S9 *ff4; S9 *ff8; S9 *ffc; S9 *f100; S9 *f104; S9 *f108; S9 *f10c; };
struct S9 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S10 { int unk0; S15 *f4; int unk8; int unkc; int unk10; };
struct S11 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S12 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
struct S13 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int unk2c; int f30; };
struct S14 { S5 *fn_0047df10(int); };
struct S15 { int f0; int f4; int f8; int fc; int f10; };
extern S14 *g_005d24d0;
extern S3 *g_005d2fa0;
int fn_004011e0(int, int);
S4 *fn_00401aa0(int);
int fn_00402750(int, S10 *);
int fn_00444870(S9 *, int, int, int, int, int);
int fn_0047e390(S7 *, int, int);
S6 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

int S2::fn_005002e0(void)
{
    S3 *v0;
    int v1;
    int v2;
    S4 *v3;
    S5 *v4;
    S6 *v5;
    S7 *v7;
    S4 *v9;
    int v10;
    S3 *v11;
    S4 *v12;
    int v13;
    S3 *v14;
    S4 *v15;
    int v16;
    S3 *v17;
    S4 *v18;
    int v19;
    S3 *v20;
    S4 *v22;
    S3 *v23;
    S8 *v24;
    S9 *v25;
    int v26;
    S4 *v27;
    S3 *v28;
    S8 *v29;
    S9 *v30;
    int v31;
    S4 *v32;
    S3 *v33;
    S8 *v34;
    S9 *v35;
    int v36;
    S4 *v37;
    S3 *v38;
    S8 *v39;
    S9 *v40;
    S4 *v41;
    S3 *v42;
    S8 *v43;
    S9 *v44;
    S10 loc128;
    S11 loc108;
    S12 loc84;
    S13 loc52;

    loc52.f0 = 0xc;
    loc52.f4 = 0xd;
    loc52.f8 = 0xe;
    loc52.fc = 0xf;
    loc52.f10 = 0x10;
    loc52.f14 = 0x11;
    loc52.f18 = 0x12;
    loc52.f1c = 0x13;
    loc52.f20 = 0x14;
    loc52.f24 = 0x15;
    loc84.f0 = 0x16;
    loc84.f4 = 0x18;
    loc84.f8 = 0x17;
    loc84.fc = 0x19;
    loc84.f10 = 0x1a;
    loc84.f14 = 0x1b;
    loc84.f18 = 0x1c;
    loc84.f1c = 0x1d;
    loc108.f0 = 0x44;
    loc108.f4 = 0x45;
    loc108.f8 = 0x47;
    loc108.fc = 0x48;
    loc108.f10 = 0x49;
    loc108.f14 = 0x4a;
    fn_0052762c();
    v0 = g_005d2fa0;
    loc52.f30 = 0;
    if (v0->f1b8) {
        v1 = ((class CGame *)v0)->IsPlayerHost();
    } else {
        v1 = 1;
    }
    if (!v1) {
        goto L0050093f;
    }
    fn_00402750(6, &loc128);
    v2 = 0;
    do {
        v3 = fn_00401aa0(((int *)&loc108)[((int *)loc128.f4)[v2]]);
        v4 = g_005d24d0->fn_0047df10(v2 % 5 + 0x27);
        v5 = fn_005272b0(0x44);
        if (!v5) {
            goto L00500463;
        }
        v7 = v5->fn_0047d3c0();
        goto L00500465;
L00500463:
        v7 = 0;
L00500465:
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v7);
        v7->f3c = v4->f3c;
        ((class CDataObject *)v7)->TransferProperties((class CDataObject *)v4);
        fn_0047e390(v7, v3->f1c, v3->f20);
        v2 += 1;
    } while (v2 < 3);
    fn_00402750(8, &loc128);
    v9 = fn_00401aa0(((int *)&loc84)[loc128.f4->f0]);
    v10 = fn_00444870(g_005d2fa0->f330->f100, v9->f1c, v9->f20, v9->f30, 0, 0);
    v11 = g_005d2fa0;
    if (v11->f474 != 1) {
        ((S1 *)((int *)v11->f464)[this->f400])->fn_004e55b0(v10);
    }
    v12 = fn_00401aa0(((int *)&loc84)[loc128.f4->f4]);
    v13 = fn_00444870(g_005d2fa0->f330->f104, v12->f1c, v12->f20, v12->f30, 0, 0);
    v14 = g_005d2fa0;
    if (v14->f474 == 1) {
        goto L00500583;
    }
    ((S1 *)((int *)v14->f464)[this->f400])->fn_004e55b0(v13);
L00500583:
    v15 = fn_00401aa0(((int *)&loc84)[loc128.f4->f8]);
    v16 = fn_00444870(g_005d2fa0->f330->f108, v15->f1c, v15->f20, v15->f30, 0, 0);
    v17 = g_005d2fa0;
    if (v17->f474 != 1) {
        ((S1 *)((int *)v17->f464)[this->f400])->fn_004e55b0(v16);
    }
    v18 = fn_00401aa0(((int *)&loc84)[loc128.f4->fc]);
    v19 = fn_00444870(g_005d2fa0->f330->f10c, v18->f1c, v18->f20, v18->f30, 0, 0);
    v20 = g_005d2fa0;
    if (v20->f474 == 1) {
    } else {
        ((S1 *)((int *)v20->f464)[this->f400])->fn_004e55b0(v19);
        v20 = g_005d2fa0;
    }
    if (v20->f474 != 1) {
        fn_00402750(0xa, &loc128);
        v22 = fn_00401aa0(((int *)&loc52)[loc128.f4->f0]);
        v23 = g_005d2fa0;
        v24 = v23->f330;
        v25 = v24->fec;
        v25->f3c = this->f3f4;
        v25->f44 = 6;
        v25->fn_005219a0(1, 0);
        v25->fn_005219a0(6, 0);
        v25->fn_005219a0(0x24, 0);
        v26 = fn_00444870(v25, v22->f1c, v22->f20, v22->f30, 0x3b, 0);
        fn_004011e0(v26, 0x24);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v26);
        v27 = fn_00401aa0(((int *)&loc52)[loc128.f4->f4]);
        v28 = g_005d2fa0;
        v29 = v28->f330;
        v30 = v29->ff0;
        v30->f3c = this->f3f4;
        v30->f44 = 1;
        v30->fn_005219a0(1, 0);
        v30->fn_005219a0(0xa, 0);
        v30->fn_005219a0(9, 0);
        v30->fn_005219a0(9, 0);
        v30->fn_005219a0(9, 0);
        v30->fn_005219a0(0x24, 0);
        v31 = fn_00444870(v30, v27->f1c, v27->f20, v27->f30, 0x3c, 0);
        fn_004011e0(v31, 0x24);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v31);
        v32 = fn_00401aa0(((int *)&loc52)[loc128.f4->f8]);
        v33 = g_005d2fa0;
        v34 = v33->f330;
        v35 = v34->ff4;
        v35->f3c = this->f3f4;
        v35->f44 = 2;
        v35->fn_005219a0(1, 0);
        v35->fn_005219a0(0xf, 0);
        v35->fn_005219a0(0xf, 0);
        v35->fn_005219a0(0x24, 0);
        v36 = fn_00444870(v35, v32->f1c, v32->f20, v32->f30, 0x3d, 0);
        fn_004011e0(v36, 0x24);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v36);
        v37 = fn_00401aa0(((int *)&loc52)[loc128.f4->fc]);
        v38 = g_005d2fa0;
        v39 = v38->f330;
        v40 = v39->ff8;
        v40->f3c = this->f3f8;
        v40->f44 = 4;
        v40->fn_005219a0(1, 0);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f400])->fn_004e55b0(fn_00444870(v40, v37->f1c, v37->f20, v37->f30, 0x3e, 0));
        v41 = fn_00401aa0(((int *)&loc52)[loc128.f4->f10]);
        v42 = g_005d2fa0;
        v43 = v42->f330;
        v44 = v43->ffc;
        v44->f3c = this->f3f8;
        v44->f44 = 5;
        v44->fn_005219a0(1, 0);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f400])->fn_004e55b0(fn_00444870(v44, v41->f1c, v41->f20, v41->f30, 0x3f, 0));
    }
L0050093f:
    return fn_00527626();
}
