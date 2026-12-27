// 0x004e3220 MATCH flags=/O2 size=166
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[115]; S3 *f1f0; void fn_004e3220(int); };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(int, int, int); virtual int vf8(void); virtual int vf9(void); };
extern "C" __declspec(dllimport) char __stdcall GetClientRect(int, S2 *);

void S1::fn_004e3220(int p1)
{
    int v1;
    int v4;
    int v3;
    int v2;
    int v0;
    int v19;
    int v20;
    S2 loc16;

    GetClientRect(this->f20, &loc16);
    v4 = this->f1f0->vf8();
    v0 = this->f1f0->vf9();
    v1 = (loc16.f8 - loc16.f0) / v4 + 1;
    for (v2 = (loc16.fc - loc16.f4) / v0 + 1, v3 = 0; v2 > 0; v3 += v0, v2--) {
        for (v20 = 0, v19 = v1; v19 > 0; v20 += v4, v19--) {
            this->f1f0->vf7(p1, v20, v3);
        }
    }
}
