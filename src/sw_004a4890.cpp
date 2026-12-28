// 0x004a4890 OPEN flags=/O2 /GX size=1524
// OPEN: DIFFERENT size differs: the object's function "?fn_004a4890@S1@@QAEXPAUS2@@@Z" is 1424 bytes, declared 1524; DISTANCE order=115 size=100 slots=0 regs_local=1 regs_eval=16 bytes=1181
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); unsigned short GetWordProperty(int, int); };
struct S1 { int unk0[122]; int f1e8; int f1ec; int unk1f0[1008]; int f11b0; int f11b4; int unk11b8[36]; int f1248; void fn_004a4890(S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, S2 *, int); int f4; int f8; };
struct S3 { int unk0[180]; int f2d0; };
struct S4 { S2 *f0; };
struct S5 { int f0; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00541ed0;
extern int g_00546288;
extern int g_00575c90;
extern int g_005779d4;
extern int g_005779d8;
extern int g_005866e0;
extern S3 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277c4(int);
int __stdcall fn_005277d6(int);
int fn_00527800(S4 *, int, int);
int fn_00527890(void);
int __stdcall fn_00527a04(int);
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S7 *, int);
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, int, int, S7 *);

void S1::fn_004a4890(S2 *p1)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S4 loc44;
    S5 loc40;
    S6 loc36;
    S7 loc28;

L004a4890:
    if (this->f11b0 == -1) {
        goto L004a4e72;
    }
L004a48ba:
    if (this->f11b4 == -1) {
        goto L004a4e72;
    }
L004a48c6:
    fn_00527776();
    v0 = g_005d2fa0;
    v1 = this->f11b4;
    v2 = v0->f2d0;
    loc28.f18 = 0;
    v3 = ((int *)v2)[v1];
    fn_005277c4((int)((class CDataObject *)v3)->GetStrProperty(4, 0));
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 1;
    GetTextExtentPointA(p1->f8, loc40.f0, *(int *)((char *)loc40.f0 - 8), &loc28);
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 0;
    fn_005275de();
    fn_00527a04(this->f1248);
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 2;
    loc28.f0 = this->f1e8 + 0x145;
    loc28.f8 = this->f1e8 + 0x1c7;
    loc28.fc = this->f1ec + 0xe5;
    v4 = loc36.f4;
    loc28.f4 = this->f1ec + 0xce;
    FillRect(p1->f4, &loc28, &loc36 != 0 ? v4 : 0);
    fn_005277c4((int)((class CDataObject *)v3)->GetStrProperty(4, 0));
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 3;
    p1->vf25(this->f1e8 + 0x149, this->f1ec + 0xd2, p1, *(int *)((char *)p1 - 8));
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 2;
    fn_005275de();
    fn_00527800(&loc44, (int)&g_005866e0, (int)((class CDataObject *)v3)->GetByteProperty(8, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x1ab, this->f1ec + 0x112, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, (int)((class CDataObject *)v3)->GetByteProperty(9, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x1ab, this->f1ec + 0x122, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, (int)((class CDataObject *)v3)->GetByteProperty(0xa, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x1ab, this->f1ec + 0x132, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, (int)((class CDataObject *)v3)->GetByteProperty(0xb, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x1ab, this->f1ec + 0x142, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    if (!(int)((class CDataObject *)v3)->GetByteProperty(0x4a, 0)) {
        goto L004a4b27;
    }
L004a4b20:
    v5 = (int)&g_005779d8;
    goto L004a4b2c;
L004a4b27:
    v5 = (int)&g_005779d4;
L004a4b2c:
    fn_005277d6(v5);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0xda, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    if (!(int)((class CDataObject *)v3)->GetByteProperty(0x4b, 0)) {
        goto L004a4b71;
    }
L004a4b6a:
    v6 = (int)&g_005779d8;
    goto L004a4b76;
L004a4b71:
    v6 = (int)&g_005779d4;
L004a4b76:
    fn_005277d6(v6);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0xea, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    if (!(int)((class CDataObject *)v3)->GetByteProperty(0x4c, 0)) {
        goto L004a4bbb;
    }
L004a4bb4:
    v7 = (int)&g_005779d8;
    goto L004a4bc0;
L004a4bbb:
    v7 = (int)&g_005779d4;
L004a4bc0:
    fn_005277d6(v7);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0xfa, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    if (!(int)((class CDataObject *)v3)->GetByteProperty(0x4d, 0)) {
        goto L004a4c05;
    }
L004a4bfe:
    v8 = (int)&g_005779d8;
    goto L004a4c0a;
L004a4c05:
    v8 = (int)&g_005779d4;
L004a4c0a:
    fn_005277d6(v8);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x10a, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    if (!(int)((class CDataObject *)v3)->GetByteProperty(0x4e, 0)) {
        goto L004a4c4f;
    }
L004a4c48:
    v9 = (int)&g_005779d8;
    goto L004a4c54;
L004a4c4f:
    v9 = (int)&g_005779d4;
L004a4c54:
    fn_005277d6(v9);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x11a, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, (int)((class CDataObject *)v3)->GetByteProperty(0x47, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x13a, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, (int)((class CDataObject *)v3)->GetByteProperty(0x49, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x14a, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, (int)((class CDataObject *)v3)->GetByteProperty(0x48, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x15a, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, (int)((class CDataObject *)v3)->GetByteProperty(0xc, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x16a, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, (int)((class CDataObject *)v3)->GetByteProperty(0xd, 0) & 0xff);
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x17a, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    fn_00527800(&loc44, (int)&g_00575c90, (int)((class CDataObject *)v3)->GetWordProperty(5, 0) & 0xffff);
    p1->vf25(this->f1e8 + 0x1ab, this->f1ec + 0xee, loc44.f0, *(int *)((char *)loc44.f0 - 8));
    loc36.f0 = (int)&g_00546288;
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 4;
    fn_00527890();
    loc36.f0 = (int)&g_00541ed0;
    loc28.f18 = -1;
    fn_005275de();
L004a4e72:
    return;
}
