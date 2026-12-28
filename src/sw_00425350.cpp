// 0x00425350 OPEN flags=/O2 size=193
// OPEN: DIFFERENT size differs: the object's function "?fn_00425350@S3@@QAEXXZ" is 192 bytes, declared 193; DISTANCE order=16 size=1 slots=0 regs_local=0 regs_eval=5 bytes=150
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CSprite;
struct tagPOINT;
class __declspec(dllimport) CSprite { public: void GetPosition(struct tagPOINT *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8[11]; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual char vf16(S1 *, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int f8; int unkc[14]; int f44; int f48; int unk4c[13]; int f80; int f84; S5 *f88; void fn_00425350(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int unk4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[16]; int f40; };
extern int g_00541ce4;
extern int g_00541ce8;

void S3::fn_00425350(void)
{
    S4 loc60;
    int v1;
    int v0;
    S1 loc52;

    ((class CSprite *)this->f8)->GetPosition((struct tagPOINT *)&loc60);
    v1 = g_00541ce4;
    ((int (*)(int, int, int, int, S1 *))(v0 = g_00541ce8))((int)this + 0xbc, (int)&loc60, 0x10, 0x10, &loc52);
    while (((S2 *)((int)this + 0x88))->vf16(&loc52, 0, 0) != 0) {
        if (!((int (*)(S1 *))v1)(&loc52)) {
            break;
        }
    }
    if ((loc52.f0 != this->f44) || (loc52.f4 != this->f48)) {
        ((int (*)(int, S1 *, int, int, int))v0)((int)&loc60, &loc52, this->f80, this->f84, (int)this + 0x34);
    }
}
