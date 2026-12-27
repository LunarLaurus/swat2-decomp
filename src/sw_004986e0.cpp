// 0x004986e0 MATCH flags=/O2 size=309
typedef struct S1 S1;
struct S1 { int unk0[446]; int f6f8; int unk6fc[33]; int f780; int unk784[33]; unsigned int f808; int unk80c[33]; int f890; int unk894[33]; int f918; int unk91c[33]; int f9a0; int unk9a4[33]; int fa28; void fn_004986e0(int); };
extern int g_00541e20;
extern int g_00541e28;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_004986e0(int p1)
{
    if (!((SendMessageA(this->f6f8, 0xf0, 0, 0) == 0) && (p1 != 3))) {
        InvalidateRect(this->f6f8, 0, 1);
    }
    if (!((SendMessageA(this->f780, 0xf0, 0, 0) == 0) && (p1 != 1))) {
        InvalidateRect(this->f780, 0, 1);
    }
    if (!((SendMessageA(this->f808, 0xf0, 0, 0) == 0) && (p1 != 2))) {
        InvalidateRect(this->f808, 0, 1);
    }
    if (!((SendMessageA(this->f890, 0xf0, 0, 0) == 0) && (p1 != 4))) {
        InvalidateRect(this->f890, 0, 1);
    }
    if (!((SendMessageA(this->f918, 0xf0, 0, 0) == 0) && (p1 != 5))) {
        InvalidateRect(this->f918, 0, 1);
    }
    if (!((SendMessageA(this->f9a0, 0xf0, 0, 0) == 0) && (p1 != 6))) {
        InvalidateRect(this->f9a0, 0, 1);
    }
    if ((SendMessageA(this->fa28, 0xf0, 0, 0) == 0) && (p1 != 7)) {
        return;
    }
    InvalidateRect(this->fa28, 0, 1);
}
