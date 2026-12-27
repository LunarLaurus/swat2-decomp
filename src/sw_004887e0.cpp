// 0x004887e0 OPEN flags=/O2 size=129
// OPEN: DIFFERENT size differs: the object's function "?fn_004887e0@S1@@QAEPAU1@H@Z" is 128 bytes, declared 129; DISTANCE order=7 size=1 slots=0 regs_local=0 regs_eval=0 bytes=29
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[86]; int f17c; S1 *fn_004887e0(int); };
struct S2 { int f0; int unk4[25]; };
extern int g_005d2328;
int fn_00405f70(int, S2 *);
int __stdcall fn_00527770(int);
int fn_005278b4(void);
int __stdcall fn_00527cc8(int, int);
int __stdcall fn_00527eba(int, S2 *, int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);

S1 *S1::fn_004887e0(int p1)
{
    S2 loc104;

    if (fn_00527eba(0x463, &loc104, 0x64) == 0) {
        if (!this->f17c) {
            goto L0048882c;
        }
        PostMessageA(this->f20, 0x40a, 0, 0);
        goto L0048882c;
    }
    fn_00405f70(p1, &loc104);
L0048882c:
    fn_00527cc8(0x463, (int)&g_005d2328);
    fn_00527770(0x463);
    fn_005278b4();
    this->f17c = 0;
    return this;
}
