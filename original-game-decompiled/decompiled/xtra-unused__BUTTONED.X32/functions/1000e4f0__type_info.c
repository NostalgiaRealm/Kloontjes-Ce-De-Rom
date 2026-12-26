
/* ==== type_info::~type_info @ 1000e4f0 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 1000e4f0-1000e51e
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__100203f4;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_1000ea10(*(LPVOID *)(this + 4));
  }
  FUN_1000fa30(0x1b);
  return;
}


