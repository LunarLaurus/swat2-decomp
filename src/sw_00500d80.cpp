// 0x00500d80 MATCH flags=/O2 size=44
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_00500d80(int); S2 *fn_00500db0(int); };
struct S2 { int fn_00500ad0(int); };

S2 *S1::fn_00500d80(int p1)
{
    S2 *v0 = this->fn_00500db0(p1);

    for (; v0 != 0; v0 = this->fn_00500db0(p1)) {
        v0->fn_00500ad0(0);
    }
    return v0;
}
