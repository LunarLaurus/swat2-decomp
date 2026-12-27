// 0x004f66f0 OPEN flags=/O2 size=197
// OPEN: DIFFERENT size differs: the object's function "?fn_004f66f0@S1@@QAEHXZ" is 208 bytes, declared 197 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=20 size=11 slots=0 regs_local=0 regs_eval=5 bytes=102
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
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
struct S1 { int unk0; int f4; int unk8[12]; int f38; int fn_004f66f0(void); };
struct S2 { int unk0[87]; S3 *f15c; };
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

int S1::fn_004f66f0(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S2 *v3;
    S3 *v4;
    S5 *v5;
    int v6;
    int v7;

    fn_00512220(0);
    v0 = g_005d2fa0;
    v1 = v0->f15c;
    v2 = v1->f3f8;
    ((class CGraphicalObject *)v2)->ChangeDirection(7);
    fn_004a9350(v2, 0xd1, 0xea60);
    v3 = g_005d2fa0;
    v4 = v3->f15c;
    v5 = v4->f3f4;
    v5->vf23();
    v5->fn_0048e8d0(-1, ((class CActor *)v5)->CelCount() - 1, 1, 0, 0xd1, 0);
    v2->fn_005249f0(0x36ee80, 0xd1);
    if (!this) {
        v6 = 0;
L004f6780:
        v7 = g_005d23e8->fn_0045a830(v6, 1);
        this->f38 = v7;
        this->f4 = 1;
        return g_005d2fe0->fn_00512a40(0, 0x2b2b, 1, v7, 0, 0);
    }
    v6 = (int)this + 0x34;
    goto L004f6780;
}
