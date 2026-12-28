// 0x0041ec20 MATCH flags=/O2 size=62
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; S2 *fc; S2 *f10; void fn_0041ec20(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };

void S1::fn_0041ec20(void)
{
    if (this->fc) {
        this->fc->vf6();
        if (this->fc) {
            this->fc->vf1(1);
        }
        this->fc = 0;
    }
    if (this->f10) {
        this->fc = this->f10;
        this->f10 = 0;
        this->fc->vf5();
    }
}
