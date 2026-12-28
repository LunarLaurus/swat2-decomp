// 0x005027b0 OPEN flags=/O2 /GX size=334
// OPEN: DIFFERENT size differs: the object's function "?fn_005027b0@S4@@QAEHH@Z" is 272 bytes, declared 334; DISTANCE order=19 size=62 slots=0 regs_local=2 regs_eval=13 bytes=189
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CMapSurface;
class CResourceManager;
class __declspec(dllimport) CMapSurface { public: void Restore(void); };
class __declspec(dllimport) CResourceManager { public: void Restore(void); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_004883c0(void); };
struct S2 { int unk0[9]; int f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[59]; int f110; S5 *fn_0046ead0(int); int fn_005027b0(int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { int f0; };
struct S7 { S8 *f0; };
struct S8 { int unk0[31]; int f7c; };
extern int g_00541a38;
extern int g_00541be4;
extern S6 *g_00541c28;
extern int g_00541cdc;
extern int g_00541cfc;
extern int g_00541dc4;
extern int g_005d2f74;
extern S3 *g_005d2fe0;
S4 *fn_005272b0(int);
int __stdcall fn_00527a3a(int);
S7 *fn_00527a64(void);
int __stdcall fn_00527b24(int, S1 *);
int __stdcall fn_00527b60(int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S4::fn_005027b0(int p1)
{
    S1 *v0;
    S2 *v1;
    S4 *v2;
    S5 *v3;
    S3 *v5;

    if (!this->f20) {
        v2 = this;
    } else {
        if (fn_00527a64()) {
            v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v0 = 0;
        }
        if (!v0) {
            v2 = this;
        } else {
            v1 = ((S2 * (*)(void))g_00541cfc)();
            if (!this->f110) {
                v2 = this;
            } else {
                if (!v1) {
                    v2 = this;
                    goto L005028e4;
                }
                if (!v1->f24) {
                    v2 = this;
                } else {
                    v2 = fn_005272b0(0x70);
                    if (v2) {
                        v3 = v2->fn_0046ead0(0);
                    } else {
                        v3 = 0;
                    }
                    UpdateWindow(v0->f20);
                    fn_00527b24(0x266, v0);
                    fn_00527a3a(5);
                    fn_00527b60(0);
                    UpdateWindow(v3->f20);
                    v5 = g_005d2fe0;
                    if (!v5) {
                    } else {
                        v5 = v5->f20;
                    }
                    ((int (*)(S3 *))g_00541a38)(v5);
                    ((class CResourceManager *)((int (*)(void))g_00541be4)())->Restore();
                    ((class CMapSurface *)((int (*)(void))g_00541cdc)())->Restore();
                    v1->f24 = 0;
                    v3->vf24();
                }
            }
            if (!v1) {
            } else if ((unsigned int)(g_00541c28->f0 - g_005d2f74) <= 40) {
            } else {
                v0->fn_004883c0();
            }
        }
    }
L005028e4:
    return 1;
}
