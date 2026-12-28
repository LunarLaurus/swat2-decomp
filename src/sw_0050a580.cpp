// 0x0050a580 OPEN flags=/O2 /GX size=472
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a580@S5@@QAEXXZ" is 416 bytes, declared 472; DISTANCE order=42 size=56 slots=1 regs_local=7 regs_eval=16 bytes=323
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
class CAtomServer;
class CMap;
class CMapSurface;
class COverlayObj;
class CPtrList;
class CScenarioObj;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CMap { public: void CalculateMapExtensions(void); int GetOverlayObjCnt(void); class COverlayObj * GetOverlayObject(int); int GetScenarioObjCnt(void); class CScenarioObj * GetScenarioObject(int); void ProcessOverlayTiles(void); };
class __declspec(dllimport) CMapSurface { public: void FrameUpdate(int); };
class __declspec(dllimport) COverlayObj { public: void CopyToMap(class CMap *, int, int); void RestoreMap(class CMap *); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int unk4; int f8; int unkc; int f10; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int unk4; S5 *f8; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; S7 *f34; int unk38[71]; S6 *f154; int unk158; S15 *f15c; void fn_0050a580(void); };
struct S6 { int unk0[11]; int f2c; };
struct S7 { int unk0; S7 *f4; S8 *f8; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S9 { int unk0; S10 *f4; };
struct S10 { S10 *f0; int unk4; S11 *f8; };
struct S11 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual int vf16(void); int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S12 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4[19]; int f50; };
struct S13 { int unk0; int f4; };
struct S14 { int f0; };
struct S15 { int fn_0050f420(int); };
extern int g_00541c38;
extern int g_00541c7c;
extern int g_00541d18;
extern int g_00575244;
extern int g_00576150;
int fn_005275de(void);
int __stdcall fn_0052760e(int);
int fn_005277f4(void);
int __stdcall fn_005277fa(S14 *, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S5::fn_0050a580(void)
{
    S6 *v0;
    int v2;
    S7 *v3;
    S7 *v4;
    S8 *v5;
    S9 *v6;
    S10 *v7;
    S10 *v9;
    S11 *v10;
    S1 *v11;
    S3 *v12;
    int v14;
    S12 *v16;
    int v17;
    S13 *v19;
    int v20;
    int v22;
    S14 loc36;
    S4 loc32;
    S2 loc20;

    loc32.f8 = this;
    this->f15c->fn_0050f420(0);
    v0 = this->f154;
    v3 = this->f34;
    v2 = v0->f2c;
    while (v3 != 0) {
        v4 = v3->f4;
        v5 = v3->f8;
        if (!v5->f1c) {
            goto L0050a5d7;
        }
        ((class COverlayObj *)v5)->RestoreMap((class CMap *)v2);
L0050a5d7:
        v3 = v4;
    }
    fn_005277f4();
    this->f20 = 0;
    v6 = (S9 *)(int)((class CAtomServer *)((int)this + 0x48))->GetGraphObjList();
    v7 = v6->f4;
    while (v7 != 0) {
        v9 = v7->f0;
        v10 = v7->f8;
        v11 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc20);
        v10->vf12(v11->f0, v11->f4);
        if (!fn_0052760e((int)&g_00576150)) {
            goto L0050a660;
        }
        if (!v10->f18) {
            goto L0050a660;
        }
        v12 = ((S3 * (__stdcall *)(S4 *))g_00541d18)(&loc32);
        if (!((int (__stdcall *)(int, int))g_00541c38)(v12->f0, v12->f4)) {
            goto L0050a660;
        }
        v10->vf16();
L0050a660:
        v7 = v9;
    }
    v22 = ((class CMap *)v2)->GetScenarioObjCnt();
    loc20.f0 = v22;
    loc32.f0 = 0;
    if (v22 <= 0) {
        goto L0050a723;
    }
    v14 = 0;
    do {
        v16 = (S12 *)(int)((class CMap *)v2)->GetScenarioObject(v14);
        if (v16->vf5() != 0x11) {
            goto L0050a716;
        }
        if (!v16->f50) {
            goto L0050a716;
        }
        v17 = ((class CMap *)v2)->GetOverlayObjCnt();
        fn_005277fa(&loc36, (int)v16 + 0xc, (int)&g_00575244);
        loc20.f10 = 0;
        for (v20 = 0; v20 < v17; v20 = v20 + 1) {
            v19 = (S13 *)(int)((class CMap *)v2)->GetOverlayObject(v20);
            if (!(char)!_mbscmp(v19->f4, loc36.f0)) {
                goto L0050a6f8;
            }
            ((class COverlayObj *)v19)->CopyToMap((class CMap *)v2, 0, 1);
L0050a6f8:
            ;
        }
        fn_005275de();
        v14 = loc32.f0;
        v22 = loc20.f0;
L0050a716:
        v14 = v14 + 1;
        loc32.f0 = v14;
    } while (v14 < v22);
L0050a723:
    ((class CMap *)v2)->CalculateMapExtensions();
    ((class CMap *)v2)->ProcessOverlayTiles();
    ((class CMapSurface *)loc32.f8->f154)->FrameUpdate(1);
}
