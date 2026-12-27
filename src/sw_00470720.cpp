// 0x00470720 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual int vf0(void); };
struct S2 { int unk0; int f4; int f8; int fc; void fn_00470720(void); };

void S2::fn_00470720(void)
{
    int v0;

    this->fc = 0;
    if (this->f8 > 0) {
        do {
            if (((int *)this->f4)[this->fc]) {
                ((S1 *)((int *)this->f4)[this->fc])->vf0();
            }
            v0 = this->fc++;
        } while ((v0 + 1) < this->f8);
    }
    this->fc = -1;
}
