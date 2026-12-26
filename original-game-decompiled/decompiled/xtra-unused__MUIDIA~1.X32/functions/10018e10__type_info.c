
/* ==== type_info::~type_info @ 10018e10 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 10018e10-10018e26
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__10020f1c;
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_10019760(*(LPVOID *)(this + 4));
  }
  return;
}


