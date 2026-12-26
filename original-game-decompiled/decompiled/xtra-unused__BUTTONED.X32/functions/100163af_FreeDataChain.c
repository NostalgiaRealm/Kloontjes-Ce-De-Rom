
/* ==== CPlex::FreeDataChain @ 100163af ==== 
 * signature: void __thiscall FreeDataChain(CPlex * this)
 * body: 100163af-100163c6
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
    FUN_10017017(this);
    this = pCVar1;
  }
  return;
}


