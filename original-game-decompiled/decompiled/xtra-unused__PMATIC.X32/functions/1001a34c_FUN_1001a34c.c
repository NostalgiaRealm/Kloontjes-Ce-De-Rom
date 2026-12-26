
/* ==== FUN_1001a34c @ 1001a34c ==== 
 * signature: undefined4 __stdcall FUN_1001a34c(uint param_1)
 * body: 1001a34c-1001a34c
 */

undefined4 FUN_1001a34c(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_10019cce(2);
    iVar2 = FUN_10019cce(1);
    if (iVar1 != iVar2) goto LAB_1001a376;
  }
  else {
LAB_1001a376:
    hObject = (HANDLE)FUN_10019cce(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1001a396;
    }
  }
  DVar4 = 0;
LAB_1001a396:
  FUN_10019c5f(param_1);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_10035bf0 + param_1) = 0;
    uVar5 = 0;
  }
  else {
    FUN_10014cb2(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


