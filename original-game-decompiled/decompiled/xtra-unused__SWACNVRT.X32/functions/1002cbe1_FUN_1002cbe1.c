
/* ==== FUN_1002cbe1 @ 1002cbe1 ==== 
 * signature: undefined4 __stdcall FUN_1002cbe1(uint param_1)
 * body: 1002cbe1-1002cbe1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1002cbe1(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if (DAT_1008d2f8 <= param_1) {
    _DAT_1008cd0c = 9;
    _DAT_1008cd10 = 0;
    return 0xffffffff;
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_1002c694(2);
    iVar2 = FUN_1002c694(1);
    if (iVar1 != iVar2) goto LAB_1002cc2e;
  }
  else {
LAB_1002cc2e:
    hObject = (HANDLE)FUN_1002c694(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1002cc4e;
    }
  }
  DVar4 = 0;
LAB_1002cc4e:
  FUN_1002c60c(param_1);
  if (DVar4 == 0) {
    (&DAT_1008d300)[param_1] = 0;
    uVar5 = 0;
  }
  else {
    FUN_1002c4c2(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


