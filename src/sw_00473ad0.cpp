// 0x00473ad0 MATCH flags=/O2 size=60
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CSprite;
class __declspec(dllimport) CSprite { public: int IsVisible(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); S2 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c; int fn_00473ad0(void); };
struct S2 { S3 *fn_00442850(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

int S1::fn_00473ad0(void)
{
    if (this->f1c) {
        if (!((class CSprite *)this->f4)->IsVisible()) {
            goto L00473aff;
        }
        this->vf6();
        return this->f4->fn_00442850()->f14;
    }
    this->f1c = 1;
L00473aff:
    return this->f4->fn_00442850()->f14;
}
