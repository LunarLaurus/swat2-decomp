// 0x0045d6f0 MATCH flags=/O2 size=107
typedef struct S1 S1;
struct S1 { int unk0[180]; int f2d0; int f2d4; int fn_0045d6f0(int); };

int S1::fn_0045d6f0(int p1)
{
    int v3;
    int v8;

    if ((unsigned int)p1 < 63) {
        if ((v3 = (p1 - 0x25) * 8 - p1 + 0x25) > 0xff) {
            v3 = 0xff;
        }
        if (v3 < 0) {
            v3 = 0;
        }
        this->f2d4 = v3;
        this->f2d0 = 0xff;
        return v3;
    }
    if ((v8 = 0x2b8 - p1 * 8 + p1) > 255) {
        v8 = 0xff;
    }
    if (v8 < 0) {
        v8 = 0;
    }
    this->f2d0 = v8;
    this->f2d4 = 0xff;
    return v8;
}
