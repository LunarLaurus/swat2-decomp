// 0x0050b520 MATCH flags=/O2 size=32
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[87]; S2 *f15c; void fn_0050b520(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };

void S1::fn_0050b520(void)
{
    if (this->f15c) {
        this->f15c->vf1(1);
        this->f15c = 0;
    }
}
