// 0x00515f30 MATCH flags=/O2 size=34
typedef struct S1 S1;
struct S1 { int fn_00515f30(char); int fn_00515fe0(void); };
int fn_005273d0(int);

int S1::fn_00515f30(char p1)
{
    this->fn_00515fe0();
    if (p1 & 1) {
        fn_005273d0((int)this - 4);
    }
    return (int)this - 4;
}
