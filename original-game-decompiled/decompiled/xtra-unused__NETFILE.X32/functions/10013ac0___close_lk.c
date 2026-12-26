
/* ==== __close_lk @ 10013ac0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10013ac0-10013b48
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_10013e20(2);
    iVar2 = FUN_10013e20(1);
    if (iVar1 != iVar2) goto LAB_10013aea;
  }
  else {
LAB_10013aea:
    hObject = (HANDLE)FUN_10013e20(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_10013b0a;
    }
  }
  DVar4 = 0;
LAB_10013b0a:
  FUN_10013d80(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_1001e320 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}


