// 0x004f7d70 MATCH flags=/O2 size=116
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; int unk28; int f2c; void fn_004f7d70(void); };
struct S2 { int unk0[32]; S3 *f80; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); };
struct S4 { int unk0[87]; S6 *f15c; };
struct S5 { int fn_00512a40(int, int, int, int, int, int); };
struct S6 { int unk0[265]; char unk424; unsigned char f425; };
extern S4 *g_005d2fa0;
extern S5 *g_005d2fe0;
int fn_004a9350(S3 *, int, int);

void S1::fn_004f7d70(void)
{
    S2 *v0;
    S3 *v1;

    v0 = this->fc;
    this->f2c = 0;
    v1 = v0->f80;
    g_005d2fa0->f15c->f425 = 1;
    g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)v1)->GetProperties(), 0x2b20, 1, 0, 0, 0);
    v1->vf33(3);
    fn_004a9350(v1, 0xd1, 0xea60);
    this->f24 = v1;
    this->f4 = 1;
}
