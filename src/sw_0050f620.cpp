// 0x0050f620 MATCH flags=/O2 size=55
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0050f730(int); };
struct S2 { int unk0[237]; int f3b4; int f3b8; unsigned int fn_0050f620(int); };

unsigned int S2::fn_0050f620(int p1)
{
    int v1;
    int v2;
    int v0 = this->f3b8;

    for (v1 = 0; v1 < v0; v1++) {
        if ((v2 = ((S1 *)((int *)this->f3b4)[v1])->fn_0050f730(p1)) != 0) {
            return v2;
        }
    }
    return 0;
}
