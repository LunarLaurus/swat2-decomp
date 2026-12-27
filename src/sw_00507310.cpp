// 0x00507310 MATCH flags=/O2 size=42
typedef struct S1 S1;
struct S1 { int unk0[114]; int f1c8; int unk1cc[65]; int f2d0; int unk2d4[15]; int f310; int fn_00507310(int); };

int S1::fn_00507310(int p1)
{
    return this->f1c8 ? ((int *)this->f2d0)[p1] : ((int *)this->f310)[p1];
}
