// 0x00442d40 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int unk0[65]; unsigned int f104; void fn_00442d40(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };

void S2::fn_00442d40(void)
{
    S1 *v0;
    int v1;

    if (this->f104) {
        v0 = (S1 *)((int)this + 0x108);
        for (v1 = 4; v1 != 0; --v1, v0 = (S1 *)((int)v0 + 4)) {
            if (v0->f0) {
                v0->f0->vf1(1);
            }
        }
        this->f104 = 0;
    }
}
