// 0x0042c680 MATCH flags=/O2 /MD /GX size=102
// The names are guesses; the engine classes are declared as far as this function needs them.
class __declspec(dllimport) CDataObject {
public:
    void SetProperty(int, unsigned char);
};
class __declspec(dllimport) CGraphicalObject {
public:
    CDataObject *GetProperties(void);
};
struct B0043edd0 {
    virtual ~B0043edd0();
};
struct IOwner {
    virtual void vf0();
    CGraphicalObject *m_object;
};
struct S0042c680 : public B0043edd0, public IOwner {
    virtual ~S0042c680();
};

S0042c680::~S0042c680()
{
    CDataObject *data = m_object->GetProperties();
    data->SetProperty(0x37, 0);
}
