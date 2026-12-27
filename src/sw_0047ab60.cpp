// 0x0047ab60 MATCH flags=/O2 size=40
typedef struct S1 S1;
typedef struct S2 S2;
class CSprite;
class __declspec(dllimport) CSprite { public: int IsVisible(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0047ab60(void); };
struct S2 { int f0; };
extern S2 *g_00541c28;

int S1::fn_0047ab60(void)
{
    if (((class CSprite *)this->f4)->IsVisible()) {
        if ((unsigned int)this->f1c >= (unsigned int)g_00541c28->f0) {
            return 0;
        }
        this->vf6();
    }
    return 0;
}
