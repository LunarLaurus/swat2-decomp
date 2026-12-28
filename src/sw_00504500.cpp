// 0x00504500 MATCH flags=/O2 /GX size=113
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(const char *); };
struct S1 { int unk0[88]; S5 *f160; int unk164; int unk168; int f16c; int f170; S2 *fn_00504500(S3 *, S4 *, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; S2 *f3c; };

S2 *S1::fn_00504500(S3 *p1, S4 *p2, int p3)
{
    p1->f0 = this->f170;
    p2->f0 = this->f16c;
    if (p3 != 4) {
        if (p3 == 2) {
            goto L0050454d;
        }
        ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f1c->vf13());
        return this->f160->f1c;
    }
L0050454d:
    ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f3c->vf13());
    return this->f160->f3c;
}
