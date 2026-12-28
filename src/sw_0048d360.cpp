// 0x0048d360 MATCH flags=/O2 size=40
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[27]; S2 *f6c; int fn_0048d360(int, int, int); int fn_00527830(void); };
struct S2 { char fn_00407b30(void); int fn_00407b70(int); };

int S1::fn_0048d360(int p1, int p2, int p3)
{
    if (this->f6c) {
        if (this->f6c->fn_00407b30() != 0) {
            return this->fn_00527830();
        }
        this->f6c->fn_00407b70(0);
    }
    return this->fn_00527830();
}
