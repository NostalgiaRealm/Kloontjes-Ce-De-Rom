
/* ==== FUN_1001137d @ 1001137d ==== 
 * signature: undefined4 __cdecl FUN_1001137d(undefined4 param_1, uint param_2)
 * body: 1001137d-100113ee
 */

undefined4 __cdecl FUN_1001137d(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if ((param_2 == 1) || (param_2 == 2)) {
    iVar1 = FUN_10010d68(2);
    iVar2 = FUN_10010d68(1);
    if (iVar1 != iVar2) goto LAB_100113a6;
  }
  else {
LAB_100113a6:
    hObject = (HANDLE)FUN_10010d68(param_2);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100113c6;
    }
  }
  DVar4 = 0;
LAB_100113c6:
  FUN_10010cf9(param_2);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_1002b818 + param_2) = 0;
    uVar5 = 0;
  }
  else {
    FUN_1000c87a(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


