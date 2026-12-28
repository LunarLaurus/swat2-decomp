// 0x0049d620 MATCH flags=/O2 size=78
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00527ba2(int, int); };
struct S2 { int fn_0051bbd0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[203]; int f32c; int f330; void fn_0049d620(void); };
int fn_005273d0(unsigned short);

void S3::fn_0049d620(void)
{
    int v0;
    int v3;
    int v1;

    if (v0 = this->f330) {
        for (v1 = 0; v1 < v0; v1++) {
            if (v3 = ((int *)this->f32c)[v1]) {
                fn_005273d0(v3);
            }
        }
        ((S1 *)((int)this + 0x328))->fn_00527ba2(0, -1);
        ((S2 *)((int)this + 0x13e4))->fn_0051bbd0();
    }
}
