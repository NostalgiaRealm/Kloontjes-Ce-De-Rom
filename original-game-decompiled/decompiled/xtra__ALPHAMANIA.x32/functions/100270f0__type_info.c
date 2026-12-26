
/* ==== type_info::~type_info @ 100270f0 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 100270f0-1002711e
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__10033e04;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_10026180(*(LPVOID *)(this + 4));
  }
  FUN_1002acc0(0x1b);
  return;
}


