// 0x00504580 MATCH flags=/O2 size=92
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(const char *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[88]; S4 *f160; int unk164; int unk168; int unk16c; int unk170; int unk174; int unk178; int f17c; S2 *fn_00504580(S3 *); char fn_00504910(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; int unk24[9]; S2 *f48; };

S2 *S1::fn_00504580(S3 *p1)
{
    p1->f0 = this->f17c;
    if (this->fn_00504910()) {
        ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f48->vf13());
        return this->f160->f48;
    }
    ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f20->vf13());
    return this->f160->f20;
}
