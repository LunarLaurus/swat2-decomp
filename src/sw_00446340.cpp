// 0x00446340 MATCH flags=/O2 size=34
typedef struct S1 S1;
struct S1 { int fn_00446340(char); int fn_00446370(void); };
int fn_005273d0(int);

int S1::fn_00446340(char p1)
{
    this->fn_00446370();
    if (p1 & 1) {
        fn_005273d0((int)this - 4);
    }
    return (int)this - 4;
}
