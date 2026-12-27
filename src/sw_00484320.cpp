// 0x00484320 MATCH flags=/O2 size=26
typedef struct S1 S1;
struct S1 { int unk0[122]; int f1e8; void fn_00484320(void); };
int fn_00527e60(void);

void S1::fn_00484320(void)
{
    if (this->f1e8) {
        this->f1e8 = 0;
        fn_00527e60();
        return;
    }
}
