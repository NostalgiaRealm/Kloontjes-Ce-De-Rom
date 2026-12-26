
/* ==== FUN_1002cbe2 @ 1002cbe2 ==== 
 * signature: undefined FUN_1002cbe2(void)
 * body: 1002cbe2-1002cc76
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1002cbe2(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if (DAT_1008d2f8 <= param_2) {
    _DAT_1008cd0c = 9;
    _DAT_1008cd10 = 0;
    return 0xffffffff;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    iVar1 = FUN_1002c694(2);
    iVar2 = FUN_1002c694(1);
    if (iVar1 != iVar2) goto LAB_1002cc2e;
  }
  else {
LAB_1002cc2e:
    hObject = (HANDLE)FUN_1002c694(param_2);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1002cc4e;
    }
  }
  DVar4 = 0;
LAB_1002cc4e:
  FUN_1002c60c(param_2);
  if (DVar4 == 0) {
    (&DAT_1008d300)[param_2] = 0;
    uVar5 = 0;
  }
  else {
    FUN_1002c4c2(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


