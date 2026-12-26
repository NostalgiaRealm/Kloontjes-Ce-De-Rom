
/* ==== CMapPtrToPtr::CMapPtrToPtr @ 100163c7 ==== 
 * signature: undefined __thiscall CMapPtrToPtr(CMapPtrToPtr * this, int param_1)
 * body: 100163c7-1001641d
 * note: Library Function - Single Match  public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CMapPtrToPtr::CMapPtrToPtr(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CMapPtrToPtr::CMapPtrToPtr(CMapPtrToPtr *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_1001f91c;
  *extraout_ECX = &PTR_FUN_1001fdbc;
  extraout_ECX[1] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[5] = 0;
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  extraout_ECX[2] = 0x11;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[6] = uVar1;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


