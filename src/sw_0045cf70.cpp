// 0x0045cf70 MATCH flags=/O2 size=52
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00481c50(int, int); };
struct S2 { int unk0[176]; int f2c0; unsigned short fn_0045cf70(char); };

unsigned short S2::fn_0045cf70(char p1)
{
    int v0 = this->f2c0;

    if (v0) {
        if (p1) {
            return ((S1 *)((int)this + 0x84))->fn_00481c50(1, 1);
        }
        v0 = ((S1 *)((int)this + 0x84))->fn_00481c50(2, 1);
    }
    return v0;
}
