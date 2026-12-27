// 0x0047ce10 MATCH flags=/O2 size=68
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[29]; short unk74; unsigned char f76; char unk77; int unk78[9]; S2 *f9c; int fn_00448fb0(int, int, int); int fn_0047ce10(int, int, int); };
struct S2 { char fn_00407b30(void); int fn_00407b70(int); };

int S1::fn_0047ce10(int p1, int p2, int p3)
{
    if (this->f9c) {
        if (!this->f76 || (this->f9c->fn_00407b30() != 0)) {
            return this->fn_00448fb0(p1, p2, p3);
        }
        this->f9c->fn_00407b70(0);
    }
    return this->fn_00448fb0(p1, p2, p3);
}
