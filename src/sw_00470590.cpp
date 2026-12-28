// 0x00470590 OPEN flags=/O2 size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_00470590@S1@@QAEHH@Z" is 96 bytes, declared 102; DISTANCE order=15 size=6 slots=0 regs_local=5 regs_eval=2 bytes=74
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; int fn_00470590(int); int fn_00470620(void); };
int __stdcall fn_00470760(int);
int __stdcall fn_00470790(int, int, int);
int fn_005273d0(int);

int S1::fn_00470590(int p1)
{
    int v0;
    int v1;

    if (this->f4 == 0) {
        this->f4 = fn_00470760(p1);
        this->f8 = p1;
        return 0;
    }
    v0 = fn_00470760(p1);
    v1 = this->fn_00470620();
    fn_00470790(v0, this->f4, v1);
    this->f8 = p1;
    fn_005273d0(this->f4);
    this->f4 = v0;
    return v1;
}
