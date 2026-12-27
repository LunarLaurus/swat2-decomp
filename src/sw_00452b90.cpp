// 0x00452b90 OPEN flags=/O2 size=158
// OPEN: DIFFERENT size differs: the object's function "?fn_00452b90@S3@@QAEHHHH@Z" is 160 bytes, declared 158 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=17 size=2 slots=0 regs_local=19 regs_eval=4 bytes=94
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; S5 *f40; int fn_00452b90(int, int, int); };
struct S4 { S6 *f0; };
struct S5 { int unk0[9]; int f24; };
struct S6 { int unk0[31]; int f7c; };
extern int g_00541e0c;
int fn_00527830(void);
S4 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetRect(int, int, int, int, int);

int S3::fn_00452b90(int p1, int p2, int p3)
{
    int v0;
    int v1;
    S2 *v2;

    fn_00527830();
    v0 = (int)this + 0x9c;
    SetRect(v0, 0, 0, 0x280, 0x1cc);
    v1 = ((int (*)(void))this->f40->f24)();
    OffsetRect(v0, (p2 >> 1) - (((S1 *)((int)this + 0x40))->vf8() >> 1), (p3 >> 1) - (v1 >> 1));
    if (fn_00527a64()) {
        v2 = ((S2 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v2 = 0;
    }
    ClientToScreen(v2->f20, v0);
    ClientToScreen(v2->f20, v0 + 8);
    return InvalidateRect(this->f20, 0, 1);
}
