// 0x004f66f0 MATCH flags=/O2 size=197
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CActor;
class CGraphicalObject;
class __declspec(dllimport) CActor { public: int CelCount(void); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeDirection(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8[12]; int f38; void fn_004f66f0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[87]; S3 *f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[253]; S5 *f3f4; S4 *f3f8; };
struct S4 { int fn_005249f0(int, int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int fn_0048e8d0(int, int, int, int, int, int); };
struct S6 { int fn_0045a830(int, int); };
struct S7 { int fn_00512a40(int, int, int, int, int, int); };
extern S6 *g_005d23e8;
extern S2 *g_005d2fa0;
extern S7 *g_005d2fe0;
int fn_004a9350(S4 *, int, int);
int fn_00512220(int);

void S1::fn_004f66f0(void)
{
    S5 *v5;
    S4 *v2;

    fn_00512220(0);
    ((class CGraphicalObject *)(v2 = g_005d2fa0->f15c->f3f8))->ChangeDirection(7);
    fn_004a9350(v2, 0xd1, 0xea60);
    v5 = g_005d2fa0->f15c->f3f4;
    g_005d2fa0->f15c->f3f4->vf23();
    v5->fn_0048e8d0(-1, ((class CActor *)v5)->CelCount() - 1, 1, 0, 0xd1, 0);
    v2->fn_005249f0(0x36ee80, 0xd1);
    this->f38 = g_005d23e8->fn_0045a830(this ? (int)this + 0x34 : 0, 1);
    g_005d2fe0->fn_00512a40(0, 0x2b2b, 1, this->f38, 0, 0);
    this->f4 = 1;
}
