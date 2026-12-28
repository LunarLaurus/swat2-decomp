// 0x0045cd60 OPEN flags=/O2 /GX size=425
// OPEN: DIFFERENT size differs: the object's function "?fn_0045cd60@S1@@QAEHPAUS2@@@Z" is 320 bytes, declared 425; DISTANCE order=88 size=105 slots=0 regs_local=21 regs_eval=14 bytes=251
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[167]; int f2c0; int unk2c4[39]; int f360; int f364; int f368; int f36c; int fn_0045cd60(S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual int vf14(int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(int, int, S6 *, int); int unk4; int f8; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { unsigned char f0; char unk1; short unk2; int f4; };
struct S6 { int f0; int f4; int unk8; int unkc; int f10; int unk14; int unk18; };
extern int g_00541030;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int __stdcall fn_00527bae(char);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S6 *);
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, int, int, S5 *);

int S1::fn_0045cd60(S2 *p1)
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
    S3 loc44;
    S4 loc40;
    S5 loc36;
    S6 loc28;

L0045cd60:
    fn_00527776();
    v0 = this->f2c0;
    fn_00527776();
    fn_005277d6((int)((class CDataObject *)v0)->GetStrProperty(4, 0));
    v1 = loc40.f0;
    v2 = *(int *)((char *)v1 - 8);
    if (v2 <= 0) {
        goto L0045ce28;
    }
L0045cdc6:
    v3 = v1;
    v4 = 0;
    goto L0045cdcc;
L0045cdc8:
    v3 = loc40.f0;
L0045cdcc:
    loc36.f0 = ((char *)v4)[v3];
    if (loc36.f0 == 0x2c) {
        goto L0045cdec;
    }
L0045cdd7:
    fn_00527bae(*(int *)&loc36);
    v4 += 1;
    if (v4 < v2) {
        goto L0045cdc8;
    }
L0045cdea:
    goto L0045ce28;
L0045cdec:
    fn_00527bae(((char *)v4)[v3]);
    fn_00527bae(((char *)v4)[loc40.f0 + 1]);
    fn_00527bae(((char *)v4)[loc40.f0 + 2]);
    fn_00527bae(0x2e);
L0045ce28:
    v6 = loc44.f0;
    GetTextExtentPointA(p1->f8, v6, *(int *)((char *)v6 - 8), &loc36);
    v7 = p1->vf14(0x200fa00);
    GetClientRect(this->f20, &loc28);
    v8 = loc44.f0;
    loc28.f0 = 0x3c;
    loc28.f4 += 5;
    p1->vf28(v8, *(int *)((char *)v8 - 8), &loc28, 0x21);
    p1->vf14(v7);
    v9 = loc44.f0;
    GetTextExtentPointA(p1->f8, v9, *(int *)((char *)v9 - 8), &loc36);
    v10 = loc28.f0;
    v11 = loc28.f4;
    this->f360 = v10;
    this->f364 = v11;
    this->f368 = *(int *)&loc36 + v10;
    this->f36c = loc36.f4 + v11;
    fn_005275de();
    return fn_005275de();
}
