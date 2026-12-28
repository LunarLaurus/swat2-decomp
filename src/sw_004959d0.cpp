// 0x004959d0 OPEN flags=/O2 size=424
// OPEN: DIFFERENT size differs: the object's function "?fn_004959d0@S2@@QAEXPAUS3@@PAUS4@@@Z" is 368 bytes, declared 424; DISTANCE order=127 size=56 slots=4 regs_local=14 regs_eval=13 bytes=245
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { S3 *f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[122]; int f1e8; int f1ec; int unk1f0[1047]; int f124c; void fn_004959d0(S3 *, S4 *); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual int vf14(int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, S3 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[15]; int f3c; int unk40; int f44; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; };
extern int g_005866e8;
extern int g_005866f4;
extern int g_00586734;
extern int g_0058674c;
extern int g_00586758;
extern int g_00586760;
extern int g_0058676c;
extern int g_00586778;
extern int g_00586784;
extern int g_0058678c;
extern S5 *g_005d2fa0;
int __stdcall fn_005277d6(int);
int fn_00527800(S1 *, int);
int __stdcall fn_005279b0(int);

void S2::fn_004959d0(S3 *p1, S4 *p2)
{
    int v0;
    int v1;
    S1 loc16;

    v0 = p1->vf14(this->f124c);
    ((S1 *)(int)&p1)->fn_00527776();
    (&loc16)->fn_00527776();
    switch (p2->f44) {
    case 1:
        goto L00495a3a;
    case 2:
        goto L00495a41;
    case 3:
        break;
    case 4:
        goto L00495a48;
    case 5:
        goto L00495a4f;
    case 6:
        goto L00495a56;
    case 7:
        goto L00495a5d;
    default:
        goto L00495a64;
    }
    v1 = (int)&g_0058678c;
    goto L00495a80;
L00495a3a:
    v1 = (int)&g_00586784;
    goto L00495a80;
L00495a41:
    v1 = (int)&g_00586778;
    goto L00495a80;
L00495a48:
    v1 = (int)&g_0058676c;
    goto L00495a80;
L00495a4f:
    v1 = (int)&g_00586760;
    goto L00495a80;
L00495a56:
    v1 = (int)&g_00586758;
    goto L00495a80;
L00495a5d:
    v1 = (int)&g_0058674c;
    goto L00495a80;
L00495a64:
    if ((int)((class CDataObject *)p2)->GetByteProperty(0x1e, 0)) {
        v1 = (int)&g_00586734;
    } else {
        v1 = (int)&g_005866f4;
    }
L00495a80:
    fn_005277d6(v1);
    if (p2->f44) {
        fn_005279b0(((int *)g_005d2fa0->f3d0)[p2->f3c] + 0x14);
        if (!g_005d2fa0->f1c8) {
            goto L00495af8;
        }
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        p1->vf25(this->f1e8 + 0xaa, this->f1ec + 0xc, p1, *(int *)((char *)p1 - 8));
    } else {
        fn_00527800(&loc16, (int)&g_005866e8);
    }
L00495af8:
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    p1->vf25(this->f1e8 + 0xaa, this->f1ec + 0x1c, loc16.f0, *(int *)((char *)loc16.f0 - 8));
    p1->vf14(v0);
    (&loc16)->fn_005275de();
    ((S1 *)(int)&p1)->fn_005275de();
}
