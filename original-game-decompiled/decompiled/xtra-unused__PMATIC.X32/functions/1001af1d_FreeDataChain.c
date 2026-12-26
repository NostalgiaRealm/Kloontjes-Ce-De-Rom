
/* ==== CPlex::FreeDataChain @ 1001af1d ==== 
 * signature: void __thiscall FreeDataChain(CPlex * this)
 * body: 1001af1d-1001af34
 * note: Library Function - Single Match  public: void __thiscall CPlex::FreeDataChain(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CPlex::FreeDataChain(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPlex::FreeDataChain(CPlex *this)

{
  CPlex *pCVar1;
  
  while (this != (CPlex *)0x0) {
    pCVar1 = *(CPlex **)this;
    FUN_10013ac6((int)this);
    this = pCVar1;
  }
  return;
}


