// 0x0040a1a0 MATCH flags=/O2 size=35
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; void fn_0040a1a0(void); };
struct S2 { int fn_0051ace0(int, int); };
extern S2 *g_005d313c;

void S1::fn_0040a1a0(void)
{
    int v0;

    if (this) {
        v0 = (int)this + 4;
        goto L0040a1ae;
    }
    v0 = 0;
L0040a1ae:
    this->f20 = g_005d313c->fn_0051ace0(v0, this->f1c);
}
