// 0x005265e0 OPEN flags=/O2 /GX size=1314
// OPEN: DIFFERENT size differs: the object's function "?fn_005265e0@S1@@QAEHXZ" is 1232 bytes, declared 1314; DISTANCE order=129 size=82 slots=6 regs_local=35 regs_eval=44 bytes=954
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
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); void TransferProperties(class CDataObject *); };
class __declspec(dllimport) CDataObjectSet { public: void AddObject(class CDataObject *); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int unk0[251]; S15 *f3ec; int unk3f0; int f3f4; S4 *f3f8; S4 *f3fc; S4 *f400; S4 *f404; S4 *f408; int fn_005265e0(void); };
struct S2 { int f0; int f4; int f8; int fc; int f10; };
struct S3 { S9 *fn_0047d3c0(void); };
struct S4 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); int fn_00523b20(int, int); int fn_00524ea0(S4 *); };
struct S5 { int unk0[110]; int f1b8; int unk1bc[93]; S7 *f330; int unk334[80]; int f474; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S7 { int unk0; int unk4; int unk8; int unkc; S4 *f10; S4 *f14; S4 *f18; S4 *f1c; S4 *f20; S4 *f24; S4 *f28; };
struct S8 { int unk0[15]; int f3c; };
struct S9 { int unk0[15]; int f3c; };
struct S10 { int f0; int f4; int f8; };
struct S11 { S3 *f0; S3 *f4; S3 *f8; S3 *fc; S3 *f10; int f14; };
struct S12 { int unk0; S2 *f4; int unk8; int unkc; int unk10; };
struct S13 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int unk2c; int unk30; };
struct S14 { S8 *fn_0047df10(int); };
struct S15 { int fn_004e55b0(S4 *); };
extern int g_00541918;
extern int g_00541d9c;
extern S14 *g_005d24d0;
extern S5 *g_005d2fa0;
S6 *fn_00401aa0(S3 *);
int fn_00402750(int, S12 *);
S4 *fn_00444870(S4 *, int, int, int, int, int);
int fn_0047e390(S9 *, int, int);
S3 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_005265e0(void)
{
    S2 *v0;
    int v1;
    int v2;
    S3 *v3;
    S3 *v4;
    S2 *v5;
    S4 *v6;
    S4 *v7;
    int v9;
    int v10;
    S5 *v11;
    S6 *v12;
    S5 *v13;
    S7 *v14;
    S4 *v15;
    S6 *v16;
    S5 *v17;
    S7 *v18;
    S4 *v19;
    S4 *v20;
    S6 *v21;
    S5 *v22;
    S7 *v23;
    S4 *v24;
    S4 *v26;
    S6 *v27;
    S5 *v28;
    S7 *v29;
    S4 *v30;
    S4 *v32;
    S6 *v33;
    S5 *v34;
    S7 *v35;
    S4 *v36;
    S4 *v37;
    S6 *v39;
    S5 *v40;
    S7 *v41;
    S4 *v42;
    S6 *v43;
    S5 *v44;
    S7 *v45;
    S4 *v46;
    S6 *v47;
    S8 *v48;
    S3 *v49;
    S9 *v50;
    S10 loc108;
    S11 loc96;
    S12 loc72;
    S13 loc52;

    loc96.f0 = (S3 *)0xf;
    loc96.f4 = (S3 *)0x12;
    loc96.f8 = (S3 *)0x1a;
    loc96.fc = (S3 *)0x1b;
    loc96.f10 = (S3 *)0x1c;
    loc96.f14 = 0x1d;
    loc52.f0 = 0xe;
    loc52.f4 = 0x10;
    loc52.f8 = 0x11;
    loc52.fc = 0x13;
    loc52.f10 = 0x14;
    loc52.f14 = 0x15;
    loc52.f18 = 0x16;
    loc52.f1c = 0x17;
    loc52.f20 = 0x18;
    loc52.f24 = 0x19;
    loc108.f0 = 0x22;
    loc108.f4 = 0x23;
    loc108.f8 = 0x24;
    fn_0052762c();
    fn_00402750(6, &loc72);
    v0 = loc72.f4;
    v1 = v0->f0;
    v2 = v0->f4;
    v3 = (S3 *)((int *)&loc96)[v1];
    v4 = (S3 *)((int *)&loc96)[v2];
    fn_00402750(0xa, &loc72);
    v5 = loc72.f4;
    loc96.f0 = (S3 *)((int *)&loc52)[v5->f0];
    loc96.f4 = (S3 *)((int *)&loc52)[v5->f4];
    loc96.f8 = (S3 *)((int *)&loc52)[v5->f8];
    loc96.fc = (S3 *)((int *)&loc52)[v5->fc];
    loc96.f10 = (S3 *)((int *)&loc52)[v5->f10];
    v6 = 0;
    v7 = 0;
    v49 = (S3 *)((int *)&loc108)[rand() % 3];
    v9 = rand() % 3;
    if (g_005d2fa0->f1b8) {
        v10 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
        v11 = g_005d2fa0;
    } else {
        v10 = 1;
        v11 = g_005d2fa0;
    }
    if (!v10) {
        goto L00526ad8;
    }
    if (v11->f474 == 1) {
        goto L00526ad8;
    }
    v12 = fn_00401aa0(v3);
    v13 = g_005d2fa0;
    v14 = v13->f330;
    v15 = v14->f10;
    v15->f3c = this->f3f4;
    v15->f44 = 3;
    v15->fn_005219a0(1, 0);
    this->f3ec->fn_004e55b0(fn_00444870(v15, v12->f1c, v12->f20, v12->f30, 4, 0));
    v16 = fn_00401aa0(v4);
    v17 = g_005d2fa0;
    v18 = v17->f330;
    v19 = v18->f14;
    v19->f3c = this->f3f4;
    v19->f44 = 1;
    v19->fn_005219a0(5, 0);
    v20 = fn_00444870(v19, v16->f1c, v16->f20, v16->f30, 5, 0);
    this->f3ec->fn_004e55b0(v20);
    v21 = fn_00401aa0(loc96.f0);
    v22 = g_005d2fa0;
    v23 = v22->f330;
    v24 = v23->f18;
    this->f3f8 = v24;
    if (v9 == 0) {
        v7 = v24;
        v26 = fn_00444870(v24, v21->f1c, v21->f20, v21->f30, 0, 0);
        v6 = v26;
    } else {
        v26 = fn_00444870(v24, v21->f1c, v21->f20, v21->f30, 0, 0);
    }
    v26->fn_00524ea0(v20);
    ((class CDataObject *)v24)->SetProperty(0x2d, (unsigned char)1);
    v27 = fn_00401aa0(loc96.f4);
    v28 = g_005d2fa0;
    v29 = v28->f330;
    v30 = v29->f1c;
    this->f3fc = v30;
    if (v9 != 1) {
        goto L005268fb;
    }
    v7 = v30;
    v32 = fn_00444870(v30, v27->f1c, v27->f20, v27->f30, 0, 0);
    v6 = v32;
    goto L00526914;
L005268fb:
    v32 = fn_00444870(v30, v27->f1c, v27->f20, v27->f30, 0, 0);
L00526914:
    v32->fn_00524ea0(v20);
    ((class CDataObject *)v30)->SetProperty(0x2d, (unsigned char)1);
    v33 = fn_00401aa0(loc96.f8);
    v34 = g_005d2fa0;
    v35 = v34->f330;
    v36 = v35->f20;
    this->f400 = v36;
    if (v9 != 2) {
        goto L00526972;
    }
    v7 = v36;
    v37 = fn_00444870(v36, v33->f1c, v33->f20, v33->f30, 0, 0);
    v6 = v37;
    goto L0052698b;
L00526972:
    v37 = fn_00444870(v36, v33->f1c, v33->f20, v33->f30, 0, 0);
L0052698b:
    v37->fn_00524ea0(v20);
    ((class CDataObject *)v36)->SetProperty(0x2d, (unsigned char)1);
    v39 = fn_00401aa0(loc96.fc);
    v40 = g_005d2fa0;
    v41 = v40->f330;
    v42 = v41->f24;
    this->f404 = v42;
    fn_00444870(v42, v39->f1c, v39->f20, v39->f30, 0, 0)->fn_00524ea0(v20);
    ((class CDataObject *)v42)->SetProperty(0x2d, (unsigned char)1);
    v43 = fn_00401aa0(loc96.f10);
    v44 = g_005d2fa0;
    v45 = v44->f330;
    v46 = v45->f28;
    this->f408 = v46;
    fn_00444870(v46, v43->f1c, v43->f20, v43->f30, 0, 0)->fn_00524ea0(v20);
    ((class CDataObject *)v46)->SetProperty(0x2d, (unsigned char)1);
    if (!v6) {
        goto L00526a58;
    }
    if (v7) {
        ((class CDataObject *)v7)->SetProperty(1, (unsigned char)0x3b);
        v6->fn_00523b20(0x2710, 0xf5);
    }
L00526a58:
    v47 = fn_00401aa0(v49);
    v48 = g_005d24d0->fn_0047df10(0x26);
    v49 = fn_005272b0(0x44);
    if (!v49) {
        goto L00526a9b;
    }
    v50 = v49->fn_0047d3c0();
    goto L00526a9d;
L00526a9b:
    v50 = 0;
L00526a9d:
    ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v50);
    v50->f3c = v48->f3c;
    ((class CDataObject *)v50)->TransferProperties((class CDataObject *)v48);
    fn_0047e390(v50, v47->f1c, v47->f20);
L00526ad8:
    return fn_00527626();
}
