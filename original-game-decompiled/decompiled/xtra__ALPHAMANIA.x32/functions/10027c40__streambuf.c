
/* ==== streambuf::~streambuf @ 10027c40 ==== 
 * signature: void __thiscall ~streambuf(streambuf * this)
 * body: 10027c40-10027c73
 * note: Library Function - Single Match  public: virtual __thiscall streambuf::~streambuf(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall streambuf::~streambuf(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall streambuf::~streambuf(streambuf *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__10033e34;
  __mtlockterm((LPCRITICAL_SECTION)(this + 0x34));
  FUN_10027de0((int)this);
  if ((*(int *)(this + 4) != 0) && (*(LPVOID *)(this + 0x10) != (LPVOID)0x0)) {
    FUN_100253b0(*(LPVOID *)(this + 0x10));
  }
  return;
}


