
/* ==== streambuf::allocate @ 10035850 ==== 
 * signature: int __thiscall allocate(streambuf * this)
 * body: 10035850-1003586e
 * note: Library Function - Single Match  protected: int __thiscall streambuf::allocate(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall streambuf::allocate(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall streambuf::allocate(streambuf *this)

{
  int iVar1;
  
  if ((*(int *)(this + 8) == 0) && (*(int *)(this + 0x10) == 0)) {
    iVar1 = (**(code **)(*(int *)this + 0x28))();
    return (-(uint)(iVar1 == -1) & 0xfffffffe) + 1;
  }
  return 0;
}


