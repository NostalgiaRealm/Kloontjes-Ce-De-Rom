
/* ==== CPtrList::CPtrList @ 1000a55c ==== 
 * signature: undefined __thiscall CPtrList(CPtrList * this, int param_1)
 * body: 1000a55c-1000a5ae
 * note: Library Function - Single Match  public: __thiscall CPtrList::CPtrList(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CPtrList::CPtrList(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CPtrList::CPtrList(CPtrList *this,int param_1)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014a5c;
  *extraout_ECX = &PTR_FUN_10015784;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[2] = 0;
  extraout_ECX[1] = 0;
  extraout_ECX[5] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[6] = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


