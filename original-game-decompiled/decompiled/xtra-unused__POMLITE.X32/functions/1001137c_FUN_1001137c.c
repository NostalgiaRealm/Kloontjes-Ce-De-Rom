
/* ==== FUN_1001137c @ 1001137c ==== 
 * signature: undefined4 __stdcall FUN_1001137c(uint param_1)
 * body: 1001137c-1001137c
 */

undefined4 FUN_1001137c(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_10010d68(2);
    iVar2 = FUN_10010d68(1);
    if (iVar1 != iVar2) goto LAB_100113a6;
  }
  else {
LAB_100113a6:
    hObject = (HANDLE)FUN_10010d68(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100113c6;
    }
  }
  DVar4 = 0;
LAB_100113c6:
  FUN_10010cf9(param_1);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_1002b818 + param_1) = 0;
    uVar5 = 0;
  }
  else {
    FUN_1000c87a(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


