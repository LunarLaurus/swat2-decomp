// 0x00500b20 MATCH flags=/O2 size=67
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; int f8; S2 *fc; void fn_00500b20(int, int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern "C" __declspec(dllimport) int __stdcall CallWindowProcA(int, int, int, int, int);

void S1::fn_00500b20(int p1, int p2, int p3)
{
    if (this->fc) {
        this->fc->vf5(p1, p2, p3);
        return;
    }
    CallWindowProcA(this->f8, this->f4->f20, p1, p2, p3);
}
