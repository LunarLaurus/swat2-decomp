// 0x00483aa0 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00483aa0@S1@@QAEHXZ" is 112 bytes, declared 116; DISTANCE order=16 size=4 slots=0 regs_local=8 regs_eval=2 bytes=70
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00483aa0(void); int fn_004845b0(void); int fn_00486340(void); };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0[52]; S4 *fd0; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual int vf29(void); virtual int vf30(int, int); virtual int vf31(int, int, int); };
struct S5 { int unk0[341]; unsigned char f554; };
extern int g_005d25c8;
extern S5 *g_005d2fa0;
S2 *fn_00527a16(void);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall SetTimer(int, int, int, int);

int S1::fn_00483aa0(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    int v3;

    g_005d2fa0->f554 = 0;
    this->fn_004845b0();
    g_005d25c8 = 1;
    v0 = fn_00527a16();
    v1 = v0->f4;
    v2 = v1->fd0;
    v3 = v2->vf29();
    v2->vf31(v2->vf30(v3, 0), v3, 1);
    fn_00527a3a(3);
    this->fn_00486340();
    return SetTimer(this->f20, 0x64, 0x50, 0);
}
