// 0x00484300 MATCH flags=/O2 size=26
typedef struct S1 S1;
struct S1 { int unk0[122]; int f1e8; int fn_00484300(void); };
int fn_00527e5a(void);

int S1::fn_00484300(void)
{
    if (this->f1e8 != 0) {
        return this->f1e8;
    }
    this->f1e8 = 1;
    return fn_00527e5a();
}
