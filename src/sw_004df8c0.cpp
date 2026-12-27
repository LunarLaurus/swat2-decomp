// 0x004df8c0 OPEN flags=/O2 size=242
// OPEN: DIFFERENT size differs: the object's function "?fn_004df8c0@S1@@QAEXXZ" is 240 bytes, declared 242; DISTANCE order=30 size=2 slots=0 regs_local=1 regs_eval=9 bytes=123
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[550]; S5 *f898; void fn_004df8c0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { S1 *f0; int unk4; int f8; int fc; };
struct S4 { S1 *f0; int unk4; int f8; int fc; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual S4 *vf8(void); virtual void vf9(void); virtual int vf10(void); virtual S3 *vf11(int); };
extern int g_00541e20;
S2 *__stdcall fn_00527770(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, S1 *);

void S1::fn_004df8c0(void)
{
    S2 *v0;
    int v1;
    S3 *v2;
    int v4;
    unsigned char v5;
    int v6;
    int v7;
    int v8;
    S1 *v11;
    S4 *v12;
    int v13;
    int v14;

    v0 = fn_00527770(0x82);
    SendMessageA(v0->f20, 0x184, 0, 0);
    if (this->f898->vf10() <= 0) {
        v11 = this;
        goto L004df961;
    }
    v1 = 0;
L004df8f9:
    v2 = this->f898->vf11(v1);
    v4 = v2->fc;
    if ((short)v4 != 0) {
        goto L004df912;
    }
    v4 = 0x7b;
L004df912:
    v5 = v2->f8 == 1;
    v6 = v5 & 0xffff;
    v7 = v4 & 0xffff;
    v8 = v6 << 0x10;
    v11 = (S1 *)(v8 | v7);
    SendMessageA(v0->f20, 0x19a, SendMessageA(v0->f20, 0x180, 0, v2->f0), v11);
    v1 += 1;
    if (v1 < this->f898->vf10()) {
        goto L004df8f9;
    }
L004df961:
    v12 = this->f898->vf8();
    v13 = v12->f8;
    v14 = v12->fc;
    SendMessageA(v0->f20, 0x19a, SendMessageA(v0->f20, 0x180, 0, v12->f0), (S1 *)((((v13 == 1) & 0xffff) << 0x10) | (v14 & 0xffff)));
}
