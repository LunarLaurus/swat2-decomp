// 0x0045d1d0 OPEN flags=/O2 size=126
// OPEN: DIFFERENT size differs: the object's function "?fn_0045d1d0@S2@@QAEXH@Z" is 144 bytes, declared 126 (if the 18 extra bytes are the file's own static init and exit code, declare behind=18 on the header line); DISTANCE order=13 size=18 slots=0 regs_local=0 regs_eval=0 bytes=53
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[20]; S3 *f74; int f78; int f7c; void fn_0045d1d0(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(int, int, int); };
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S1 *);

void S2::fn_0045d1d0(int p1)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v9;
    int v10;
    int v11;
    int v13;
    int v15;
    int v16;

    v0 = (S1 *)((int)this + 0x320);
    GetClientRect(this->f20, v0);
    v1 = v0->f8;
    v2 = v0->f0;
    v3 = v1 - v2;
    v4 = v0->f4;
    v5 = v3 / this->f78;
    v6 = v0->fc;
    v7 = v6 - v4;
    v15 = v5 + 1;
    v9 = v7 / this->f7c;
    v10 = v15;
    v11 = v9 + 1;
    v13 = 0;
    for (; v11 > 0; v11 = v11 - 1, v13 += this->f7c) {
        if (v15 <= 0) {
            goto L0045d234;
        }
        v16 = 0;
        for (;;) {
            this->f74->vf7(p1, v16, v13);
            v15 = v15 - 1;
            if (v15 == 0) {
                break;
            }
            v16 += this->f78;
        }
        v15 = v10;
L0045d234:
        ;
    }
}
