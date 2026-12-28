// 0x004935a0 OPEN flags=/O2 /GX size=161
// OPEN: DIFFERENT size differs: the object's function "?fn_004935a0@S3@@QAEHH@Z" is 192 bytes, declared 161 (if the 31 extra bytes are the file's own static init and exit code, declare behind=31 on the header line); DISTANCE order=33 size=31 slots=0 regs_local=6 regs_eval=9 bytes=107
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[181]; int f2f8; int f2fc; int fn_004935a0(int); };
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S1 *);

int S3::fn_004935a0(int p1)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v10;
    int v11;
    int v12;
    int v15;
    int v16;

    v0 = (S1 *)((int)this + 0x350);
    GetClientRect(this->f20, v0);
    v1 = v0->f8;
    v2 = v0->f0;
    v3 = v1 - v2;
    v4 = v0->f4;
    v5 = v3 / this->f2f8;
    v6 = 0;
    v7 = v0->fc;
    v8 = v7 - v4;
    v15 = v5 + 1;
    v10 = v8 / this->f2fc;
    v11 = v15;
    v12 = v10 + 1;
    if (v12 <= 0) {
        return v12;
    }
    do {
        if (v15 <= 0) {
            goto L0049361c;
        }
        v16 = 0;
        for (;;) {
            ((S2 *)((int)this + 0x80))->vf7(p1, v16, v6);
            v15 = v15 - 1;
            if (v15 == 0) {
                break;
            }
            v16 += this->f2f8;
        }
        v15 = v11;
L0049361c:
        v12 = v12 - 1;
        v6 += this->f2fc;
    } while (v12 != 0);
    return v12;
}
