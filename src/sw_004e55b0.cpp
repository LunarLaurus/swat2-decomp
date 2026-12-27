// 0x004e55b0 MATCH flags=/O2 size=38
typedef struct S1 S1;
struct S1 { int unk0[92]; int f170; int fn_004e55b0(int); };

int S1::fn_004e55b0(int p1)
{
    ((int *)this)[this->f170++ + 32] = p1;
    return 1;
}
