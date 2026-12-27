// 0x0043eab0 MATCH flags=/O2 size=157
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; S3 *f40; void fn_0043eab0(int); };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(int, int, int); virtual int vf8(void); virtual int vf9(void); };
extern "C" __declspec(dllimport) short __stdcall GetClientRect(int, S2 *);

void S1::fn_0043eab0(int p1)
{
    int v4;
    int v3;
    int v2;
    int v0;
    int v1;
    int v19;
    int v20;
    S2 loc16;

    GetClientRect(this->f20, &loc16);
    v1 = this->f40->vf8();
    v0 = this->f40->vf9();
    v3 = 1 + (loc16.f8 - loc16.f0) / v1;
    v2 = (loc16.fc - loc16.f4) / v0 + 1;
    for (v4 = 0; v2 > 0; --v2, v4 += v0) {
        for (v20 = 0, v19 = v3; v19 > 0; v20 += v1, v19--) {
            this->f40->vf7(p1, v20, v4);
        }
    }
}
