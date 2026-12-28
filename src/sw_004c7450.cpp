// 0x004c7450 OPEN flags=/O2 /GX size=1180
// OPEN: DIFFERENT size differs: the object's function "?fn_004c7450@S3@@QAEHXZ" is 1104 bytes, declared 1180; DISTANCE order=67 size=76 slots=3 regs_local=14 regs_eval=16 bytes=860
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
class CDataObject;
class CDataObjectSet;
class CGame;
class __declspec(dllimport) CDataObject { public: void TransferProperties(class CDataObject *); };
class __declspec(dllimport) CDataObjectSet { public: void AddObject(class CDataObject *); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_004e55b0(int); };
struct S2 { S7 *fn_0047d3c0(void); };
struct S3 { int unk0[202]; int f328; int unk32c; int unk330; int f334; int unk338[47]; int f3f4; int fn_004c7450(void); int fn_004c78f0(int, int, int); int fn_0050d870(int, int, int); };
struct S4 { int unk0[110]; int f1b8; int unk1bc[101]; int f350; int unk354[68]; S13 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S6 { int unk0[15]; int f3c; };
struct S7 { int unk0[15]; int f3c; };
struct S8 { int fn_005219a0(int, int); };
struct S9 { int unk0; int f4; int unk8; int unkc; int unk10; };
struct S10 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S11 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int unk44; int f48; };
struct S12 { S6 *fn_0047df10(int); };
struct S13 { int f0; };
extern S12 *g_005d24d0;
extern S4 *g_005d2fa0;
S5 *fn_00401aa0(int);
int fn_00402750(int, S9 *);
int fn_00444870(S8 *, int, int, int, int, int);
int fn_0047e390(S7 *, int, int);
int fn_0050e9a0(void);
S2 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

int S3::fn_004c7450(void)
{
    S3 *v0;
    S4 *v1;
    int v2;
    int v3;
    S5 *v4;
    S6 *v5;
    S7 *v8;
    S2 *v10;
    S5 *v11;
    S4 *v12;
    int v13;
    S8 *v14;
    int v15;
    S4 *v16;
    int v18;
    int v19;
    S5 *v20;
    S4 *v21;
    int v22;
    S8 *v23;
    int v24;
    S4 *v25;
    int v27;
    int v28;
    int v29;
    S5 *v30;
    int v31;
    S4 *v32;
    int v34;
    int v35;
    S5 *v36;
    int v37;
    S4 *v38;
    S9 loc120;
    S10 loc100;
    S11 loc76;

    v0 = this;
    loc76.f0 = 0x14;
    loc76.f4 = 0x16;
    loc76.f8 = 0x15;
    loc76.fc = 0x17;
    loc76.f10 = 0x18;
    loc76.f14 = 0x19;
    loc76.f18 = 0x1a;
    loc76.f1c = 0x1b;
    loc76.f20 = 0xd;
    loc76.f24 = 0xf;
    loc76.f28 = 0xe;
    loc76.f2c = 0x11;
    loc76.f30 = 0x10;
    loc76.f34 = 0x13;
    loc76.f38 = 0x12;
    loc76.f3c = 0xc;
    loc100.f0 = 0x1d;
    loc100.f4 = 0x1e;
    loc100.f8 = 0x1f;
    loc100.fc = 0x20;
    loc100.f10 = 0x21;
    loc100.f14 = 0x22;
    fn_0052762c();
    v1 = g_005d2fa0;
    loc76.f48 = 0;
    if (!v1->f1b8) {
        v2 = 1;
L004c7550:
        if (!v2) {
            return fn_00527626();
        }
        fn_00402750(6, &loc120);
        v3 = 0;
L004c7567:
        v4 = fn_00401aa0(((int *)&loc100)[((int *)loc120.f4)[v3]]);
        v5 = g_005d24d0->fn_0047df10(v3 % 5 + 0x27);
        v10 = fn_005272b0(0x44);
        if (!v10) {
            v8 = 0;
L004c75bf:
            ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v8);
            v8->f3c = v5->f3c;
            ((class CDataObject *)v8)->TransferProperties((class CDataObject *)v5);
            fn_0047e390(v8, v4->f1c, v4->f20);
            v3 = v3 + 1;
            if (v3 < 3) {
                goto L004c7567;
            }
            fn_00402750(0x10, &loc120);
            v10 = 0;
            do {
                v11 = fn_00401aa0(((int *)&loc76)[((int *)loc120.f4)[(int)v10]]);
                v12 = g_005d2fa0;
                v13 = v12->f350;
                v14 = (S8 *)((int *)v13)[(int)v10 + 75];
                v14->fn_005219a0(1, 0);
                v14->fn_005219a0(0x24, 0);
                v15 = fn_00444870(v14, v11->f1c, v11->f20, v11->f30, 0, 0);
                v16 = g_005d2fa0;
                if (v16->f474 != 1) {
                    ((S1 *)((int *)v16->f464)[v0->f3f4])->fn_004e55b0(v15);
                }
                v10 = (S2 *)((int)v10 + 1);
            } while ((int)v10 < 4);
            v19 = (int)v10 * 4;
            for (v18 = 0x13c; v18 < 0x144; v18 = v18 + 4, v19 = v19 + 4) {
                v20 = fn_00401aa0(((int *)&loc76)[*(int *)(loc120.f4 + v19)]);
                v21 = g_005d2fa0;
                v22 = v21->f350;
                v23 = (S8 *)*(int *)(v22 + v18);
                v23->fn_005219a0(1, 0);
                v23->fn_005219a0(0x24, 0);
                v24 = fn_00444870(v23, v20->f1c, v20->f20, v20->f30, 0, 0);
                v25 = g_005d2fa0;
                if (v25->f474 != 1) {
                    ((S1 *)((int *)v25->f464)[v0->f3f4])->fn_004e55b0(v24);
                }
            }
            v27 = (int)v10 + 2;
            v28 = v27 * 4;
            for (v29 = 0x144; v29 < 0x15c; v29 = v29 + 4, v28 = v28 + 4) {
                v30 = fn_00401aa0(((int *)&loc76)[*(int *)(loc120.f4 + v28)]);
                v31 = fn_00444870((S8 *)*(int *)(g_005d2fa0->f350 + v29), v30->f1c, v30->f20, v30->f30, 0, 0);
                v32 = g_005d2fa0;
                if (v32->f474 != 1) {
                    ((S1 *)((int *)v32->f464)[v0->f3f4])->fn_004e55b0(v31);
                }
            }
            v34 = (v27 + 6) * 4;
            for (v35 = 0x15c; v35 < 0x16c; v35 = v35 + 4, v34 = v34 + 4) {
                v36 = fn_00401aa0(((int *)&loc76)[*(int *)(loc120.f4 + v34)]);
                v37 = fn_00444870((S8 *)*(int *)(g_005d2fa0->f350 + v35), v36->f1c, v36->f20, v36->f30, 0, 0);
                v38 = g_005d2fa0;
                if (v38->f474 == 1) {
                    goto L004c783e;
                }
                ((S1 *)((int *)v38->f464)[v0->f3f4])->fn_004e55b0(v37);
                v38 = g_005d2fa0;
L004c783e:
                ;
            }
            if (v38->f474 != 1) {
                fn_0050e9a0();
                v0->fn_0050d870(3, 1, v0->f328);
                v0->fn_0050d870(6, 3, v0->f334);
                v0->fn_004c78f0(v0->f328, 3, g_005d2fa0->f464->f0);
                v0->fn_004c78f0(v0->f334, 6, g_005d2fa0->f464->f0);
            }
            return fn_00527626();
        }
        v8 = v10->fn_0047d3c0();
        goto L004c75bf;
    }
    v2 = ((class CGame *)v1)->IsPlayerHost();
    goto L004c7550;
}
