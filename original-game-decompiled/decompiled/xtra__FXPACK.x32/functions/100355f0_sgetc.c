
/* ==== streambuf::sgetc @ 100355f0 ==== 
 * signature: int __thiscall sgetc(streambuf * this)
 * body: 100355f0-10035614
 * note: Library Function - Single Match  public: int __thiscall streambuf::sgetc(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall streambuf::sgetc(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall streambuf::sgetc(streambuf *this)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(this + 8) != 0) {
    if (*(int *)(this + 0xc) == -1) {
      uVar1 = (**(code **)(*(int *)this + 0x20))();
      *(undefined4 *)(this + 0xc) = uVar1;
    }
    return *(int *)(this + 0xc);
  }
  iVar2 = (**(code **)(*(int *)this + 0x20))();
  return iVar2;
}


