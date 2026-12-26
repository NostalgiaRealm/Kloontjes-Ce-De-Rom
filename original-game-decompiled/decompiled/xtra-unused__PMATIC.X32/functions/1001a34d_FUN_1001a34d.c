
/* ==== FUN_1001a34d @ 1001a34d ==== 
 * signature: undefined4 __cdecl FUN_1001a34d(undefined4 param_1, uint param_2)
 * body: 1001a34d-1001a3be
 */

undefined4 __cdecl FUN_1001a34d(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if ((param_2 == 1) || (param_2 == 2)) {
    iVar1 = FUN_10019cce(2);
    iVar2 = FUN_10019cce(1);
    if (iVar1 != iVar2) goto LAB_1001a376;
  }
  else {
LAB_1001a376:
    hObject = (HANDLE)FUN_10019cce(param_2);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1001a396;
    }
  }
  DVar4 = 0;
LAB_1001a396:
  FUN_10019c5f(param_2);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_10035bf0 + param_2) = 0;
    uVar5 = 0;
  }
  else {
    FUN_10014cb2(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


