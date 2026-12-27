// 0x00466df0 MATCH flags=/O2 size=44
typedef struct S1 S1;
struct S1 { int unk0[25]; unsigned int f64; int fn_0045fe20(int); char fn_00466df0(int, int, int); };

char S1::fn_00466df0(int p1, int p2, int p3)
{
    char v1;

    if (v1 = *((char *)this->f64 + p1)) {
        if (v1 > 1) {
            return this->fn_0045fe20(p3);
        }
        v1 = this->fn_0045fe20(p2);
    }
    return v1;
}
