// 0x00426300 MATCH flags=/O2 size=49
typedef struct S1 S1;
typedef struct S2 S2;
class CSprite;
struct tagPOINT;
class __declspec(dllimport) CSprite { public: void GetPosition(struct tagPOINT *); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S2 *f4; int unk8; int unkc; int unk10; int unk14; int f18; void fn_00426300(void); };
struct S2 { int fn_00525000(void); };

void S1::fn_00426300(void)
{
    int v0;

    if (this->f4->fn_00525000() == 0) {
        this->vf9();
        return;
    }
    v0 = this->f4->fn_00525000();
    this->f18 = v0;
    ((class CSprite *)v0)->GetPosition((struct tagPOINT *)((int)this + 0x1c));
}
