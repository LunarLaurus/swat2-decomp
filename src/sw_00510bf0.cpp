// 0x00510bf0 MATCH flags=/O2 size=98
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[62]; int f11c; int f120; int fn_00510bf0(int); };
struct S3 { int unk0[346]; int f568; };
extern S3 *g_005d2fa0;
int __stdcall fn_005279fe(int);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);

int S2::fn_00510bf0(int p1)
{
    if (p1 == 0) {
        p1 = fn_005279fe(GetDC(this->f20));
    }
    switch (g_005d2fa0->f568) {
    case 2:
        return ((S1 *)((int)this + 0xd4))->vf7(p1, this->f11c, this->f120);
    case 1:
        return ((S1 *)((int)this + 0xec))->vf7(p1, this->f11c, this->f120);
    case 0:
        return ((S1 *)((int)this + 0x104))->vf7(p1, this->f11c, this->f120);
    default:
        return p1;
    }
    return 0;
}
