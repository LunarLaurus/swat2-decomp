// 0x00480c70 MATCH flags=/O2 size=16
typedef struct S1 S1;
struct S1 { int unk0[18]; int f48; int unk4c; int f50; void fn_00480c70(void); };

void S1::fn_00480c70(void)
{
    if (this->f48) {
        this->f48 = 0;
        this->f50 = 0;
    }
}
