// 0x004e5580 MATCH flags=/O2 size=39
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[9]; int f24; };

int __stdcall fn_004e5580(S2 *p1)
{
    int v0;
    S1 *v1 = (S1 *)((int)p1 + 0x2c);

    for (v0 = 0; v0 < 10; v0++, v1 = (S1 *)((int)v1 + 4)) {
        if (v1->f0 == 0x171) {
            p1->f24 = 0;
            return v0;
        }
    }
    return v0;
}
