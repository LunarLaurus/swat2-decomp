// 0x00433a90 MATCH flags=/O2 size=68
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; int f20; void fn_00433a90(void); };
struct S2 { int fn_0051ace0(int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern S2 *g_005d313c;

void S1::fn_00433a90(void)
{
    int v1;

    if (this->f20-- > 0) {
        if (this->f1c != 0) {
            return;
        }
        if (this) {
            v1 = 0x14 + (int)this;
            goto L00433ab2;
        }
        v1 = 0;
L00433ab2:
        this->f1c = g_005d313c->fn_0051ace0(v1, 0x3e8);
        return;
    }
    this->f8->f14 = 1;
}
