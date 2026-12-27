// 0x0043f1c0 MATCH flags=/O2 size=26
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; void fn_0043f1c0(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };

void S1::fn_0043f1c0(void)
{
    if (this->fc) {
        this->fc->vf1(1);
        this->fc = 0;
    }
}
