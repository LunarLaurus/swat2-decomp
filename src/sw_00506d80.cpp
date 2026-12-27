// 0x00506d80 OPEN flags=/O2 size=549
// OPEN: DIFFERENT size differs: the object's function "?fn_00506d80@S1@@QAEHH@Z" is 528 bytes, declared 549; DISTANCE order=24 size=21 slots=0 regs_local=3 regs_eval=5 bytes=264
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
class CDataObjectSet;
class CResourceManager;
class CVisualResource;
class __declspec(dllimport) CDataObjectSet { public: void DeleteAll(void); };
class __declspec(dllimport) CResourceManager { public: void FreeViewResource(class CVisualResource *); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); virtual int vf9(void); virtual int vf10(void); int unk4[149]; S2 *f258; int unk25c[93]; int f3d0; int f3d4; int unk3d8[31]; S2 *f454; S2 *f458; S2 *f45c; int unk460; S4 *f464; int f468; int fn_00506d80(int); int fn_0050b520(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); int fn_0045a7a0(void); int fn_00470530(void); int fn_0047cf90(void); int fn_0051ac50(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { int unk0[49]; S7 *fc4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S8 { S9 *f0; };
struct S9 { int unk0[24]; int f60; };
extern int g_005419d8;
extern int g_00541bc8;
extern S2 *g_005d23a0;
extern S2 *g_005d23c4;
extern S2 *g_005d23e8;
extern S2 *g_005d23f4;
extern S2 *g_005d313c;
int fn_004797d0(void);
S6 *fn_005027a0(void);
int fn_005273d0(S2 *);
int __stdcall fn_005275f6(S2 *, int);
int __stdcall fn_00527620(S2 *, int);
int fn_005277f4(void);
S8 *__stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

int S1::fn_00506d80(int p1)
{
    S2 *v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;
    S3 *v5;
    S2 *v7;
    S2 *v8;
    S2 *v9;
    S2 *v10;
    S4 *v11;
    S5 *v12;
    S2 *v13;
    S2 *v15;
    S2 *v16;
    S6 *v17;
    S7 *v18;
    int v19;

    this->fn_0050b520();
    if (p1 != 0) {
        goto L00506e40;
    }
    v0 = g_005d23c4;
    if (!v0) {
        goto L00506db7;
    }
    ((class CResourceManager *)((int)this + 0xf4))->FreeViewResource((class CVisualResource *)v0);
    g_005d23c4 = 0;
L00506db7:
    v1 = g_005d23a0;
    if (v1) {
        ((class CResourceManager *)((int)this + 0xf4))->FreeViewResource((class CVisualResource *)v1);
        g_005d23a0 = 0;
    }
    ((class CDataObjectSet *)((int)this + 0x3ac))->DeleteAll();
    ((class CDataObjectSet *)((int)this + 0x2cc))->DeleteAll();
    ((class CDataObjectSet *)((int)this + 0x2ec))->DeleteAll();
    ((class CDataObjectSet *)((int)this + 0x32c))->DeleteAll();
    ((class CDataObjectSet *)((int)this + 0x34c))->DeleteAll();
    ((class CDataObjectSet *)((int)this + 0x36c))->DeleteAll();
    ((class CDataObjectSet *)((int)this + 0x38c))->DeleteAll();
    fn_005275f6(0, -1);
    v2 = this->f3d4;
    if (v2 <= 0) {
        goto L00506e40;
    }
    v3 = 0;
    do {
        v4 = this->f3d0;
        v5 = (S3 *)((int *)v4)[v3];
        if (v5) {
            v5->vf1(1);
        }
        v3 = v3 + 1;
    } while (v3 < v2);
L00506e40:
    fn_005277f4();
    fn_005277f4();
    v7 = this->f454;
    if (!v7) {
        goto L00506e67;
    }
    v7->vf1(1);
L00506e67:
    v8 = this->f458;
    if (v8) {
        v8->vf1(1);
    }
    v9 = this->f45c;
    if (v9) {
        v9->vf1(1);
    }
    v10 = this->f258;
    if (!v10) {
        goto L00506ea3;
    }
    v10->fn_0047cf90();
    fn_005273d0(v10);
L00506ea3:
    this->f454 = 0;
    this->f458 = 0;
    this->f45c = 0;
    this->f258 = 0;
    this->vf9();
    this->vf10();
    while (this->f468 != 0) {
        v11 = this->f464;
        v12 = v11->f0;
        if (!v12) {
            goto L00506eea;
        }
        v12->vf1(1);
L00506eea:
        fn_00527620(0, 1);
    }
    v13 = g_005d23e8;
    if (!v13) {
        goto L00506f11;
    }
    fn_004797d0();
    v13 = g_005d23e8;
L00506f11:
    if (!v13) {
        goto L00506f25;
    }
    v13->fn_0045a7a0();
    fn_005273d0(v13);
L00506f25:
    v15 = g_005d23f4;
    if (v15) {
        v15->fn_00470530();
        fn_005273d0(v15);
    }
    v16 = g_005d313c;
    if (!v16) {
        goto L00506f59;
    }
    v16->fn_0051ac50();
    fn_005273d0(v16);
L00506f59:
    if (!fn_005027a0()->fc4) {
        return this->vf8();
    }
    v17 = fn_005027a0();
    v18 = v17->fc4;
    v19 = v18->f24;
    if (!v19) {
        v19 = GetParent(v18->f20);
L00506f86:
        ((int (*)(void))fn_00527a34(v19)->f0->f60)();
        fn_005027a0();
        return this->vf8();
    }
    goto L00506f86;
}
