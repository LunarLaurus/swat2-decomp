// 0x00494f90 OPEN flags=/O2 /GX size=1588
// OPEN: DIFFERENT size differs: the object's function "?fn_00494f90@S3@@QAEHPAUS4@@@Z" is 1488 bytes, declared 1588; DISTANCE order=93 size=100 slots=3 regs_local=56 regs_eval=0 bytes=1176
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); unsigned short GetWordProperty(int, int); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(S4 *, int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(S4 *, int, int); };
struct S3 { int unk0[28]; S8 *f70; int unk74[93]; int f1e8; int f1ec; int unk1f0; int unk1f4; int unk1f8; int unk1fc; int unk200; int unk204; int unk208; int unk20c; int f210; int unk214[997]; int f11a8; int unk11ac; int unk11b0; int unk11b4; int unk11b8; int f11bc; int fn_00494f90(S4 *); int fn_004959d0(S4 *, S5 *); int fn_0049d620(void); int fn_0049d670(S4 *); int fn_004a4890(S4 *); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, int, int); };
struct S5 { int unk0[17]; int f44; int unk48; int unk4c; int f50; };
struct S6 { int f0; int f4; int unk8; int unkc; };
struct S7 { S5 *fn_00507310(int); };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541d98;
extern int g_00575c90;
extern int g_005779d4;
extern int g_005779d8;
extern int g_005866d8;
extern int g_005866e0;
extern S7 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int fn_00527800(S6 *, int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S3::fn_00494f90(S4 *p1)
{
    S5 *v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S6 loc20;
    S6 loc16;

    this->fn_0049d620();
    v0 = g_005d2fa0->fn_00507310(this->f11a8);
    fn_00527776();
    fn_00527776();
    fn_00527800(&loc16, (int)&g_005866d8, (int)((class CDataObject *)v0)->GetStrProperty(2, 0));
    ((int (__stdcall *)(int))this->f70->f14)(loc16.f0);
    ((S1 *)((int)this + 0x70))->vf7(p1, this->f1e8 + 0x14, this->f1ec + 0x28);
    if ((unsigned char)(int)((class CDataObject *)v0)->GetByteProperty(1, 0) <= 0) {
        goto L004950e2;
    }
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x18, 0) != 0) {
        goto L004950e2;
    }
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x2e, 0)) {
        v1 = (S2 *)((int)this + 0x198);
    } else if ((int)((class CDataObject *)v0)->GetByteProperty(0x16, 0)) {
        v1 = (S2 *)((int)this + 0x178);
    } else if ((int)((class CDataObject *)v0)->GetByteProperty(0x41, 0)) {
        v1 = (S2 *)((int)this + 0x1a8);
    } else if ((int)((class CDataObject *)v0)->GetByteProperty(0x1e, 0)) {
        v1 = (S2 *)((int)this + 0x158);
    } else if ((int)((class CDataObject *)v0)->GetByteProperty(0x54, 0)) {
        v1 = (S2 *)((int)this + 0x168);
    } else if ((int)((class CDataObject *)v0)->GetByteProperty(0x3b, 0)) {
        v1 = (S2 *)((int)this + 0x188);
    } else {
        if (!v0->f44) {
            goto L00495104;
        }
        v1 = (S2 *)((int)this + 0x138);
        goto L004950e8;
L004950e2:
        v1 = (S2 *)((int)this + 0x148);
    }
L004950e8:
    v1->vf7(p1, this->f1e8 + 0xa, this->f1ec + 0xa0);
L00495104:
    if (v0->f50) {
        InvalidateRect(this->f210, 0, 1);
    }
    fn_00527800(&loc20, (int)&g_00575c90, (int)((class CDataObject *)v0)->GetWordProperty(5, 0) & 0xffff);
    p1->vf25(this->f1e8 + 0x113, this->f1ec + 0x2c, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, (int)((class CDataObject *)v0)->GetByteProperty(8, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x113, this->f1ec + 0x5d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, (int)((class CDataObject *)v0)->GetByteProperty(9, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x113, this->f1ec + 0x6d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, (int)((class CDataObject *)v0)->GetByteProperty(0xa, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x113, this->f1ec + 0x7d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, (int)((class CDataObject *)v0)->GetByteProperty(0xb, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x113, this->f1ec + 0x8d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, (int)((class CDataObject *)v0)->GetByteProperty(0x47, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x5d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, (int)((class CDataObject *)v0)->GetByteProperty(0x49, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x6d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, (int)((class CDataObject *)v0)->GetByteProperty(0x48, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x7d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, (int)((class CDataObject *)v0)->GetByteProperty(0xc, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x8d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    fn_00527800(&loc20, (int)&g_005866e0, (int)((class CDataObject *)v0)->GetByteProperty(0xd, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x9d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x4a, 0)) {
        v2 = (int)&g_005779d8;
    } else {
        v2 = (int)&g_005779d4;
    }
    fn_005277d6(v2);
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x5d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x4b, 0)) {
        v3 = (int)&g_005779d8;
    } else {
        v3 = (int)&g_005779d4;
    }
    fn_005277d6(v3);
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x6d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x4c, 0)) {
        v4 = (int)&g_005779d8;
    } else {
        v4 = (int)&g_005779d4;
    }
    fn_005277d6(v4);
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x7d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x4d, 0)) {
        v5 = (int)&g_005779d8;
    } else {
        v5 = (int)&g_005779d4;
    }
    fn_005277d6(v5);
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x8d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x4e, 0)) {
        v6 = (int)&g_005779d8;
    } else {
        v6 = (int)&g_005779d4;
    }
    fn_005277d6(v6);
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x9d, loc20.f0, *(int *)((char *)loc20.f0 - 8));
    this->fn_0049d670(p1);
    fn_005277d6((int)((class CDataObject *)v0)->GetStrProperty(3, 0));
    this->fn_004959d0(p1, v0);
    if (this->f11bc == 1) {
        this->fn_004a4890(p1);
    }
    fn_005275de();
    return fn_005275de();
}
