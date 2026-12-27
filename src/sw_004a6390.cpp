// 0x004a6390 MATCH flags=/O2 size=104
typedef struct S1 S1;
struct S1 { int unk0[446]; int f6f8; int unk6fc[33]; int f780; int unk784[33]; int f808; int unk80c[33]; int f890; int unk894[33]; int f918; int unk91c[33]; int f9a0; int unk9a4[33]; int fa28; int fn_004a6390(void); };
extern int g_00541e28;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S1::fn_004a6390(void)
{
    InvalidateRect(this->f6f8, 0, 0);
    InvalidateRect(this->f780, 0, 0);
    InvalidateRect(this->f808, 0, 0);
    InvalidateRect(this->f890, 0, 0);
    InvalidateRect(this->f918, 0, 0);
    InvalidateRect(this->f9a0, 0, 0);
    return InvalidateRect(this->fa28, 0, 0);
}
