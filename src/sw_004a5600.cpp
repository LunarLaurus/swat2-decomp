// 0x004a5600 MATCH flags=/O2 size=74
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00527ba2(int, int); };
struct S2 { int fn_0051bbd0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[193]; int f304; unsigned int f308; void fn_004a5600(void); };
int fn_005273d0(int);

void S3::fn_004a5600(void)
{
    int v0;
    int v1;
    int v3;

    v0 = this->f308;
    for (v1 = 0; v1 < v0; v1++) {
        if (v3 = ((int *)this->f304)[v1]) {
            fn_005273d0(v3);
        }
    }
    ((S1 *)((int)this + 0x300))->fn_00527ba2(0, -1);
    ((S2 *)((int)this + 0x13d0))->fn_0051bbd0();
}
