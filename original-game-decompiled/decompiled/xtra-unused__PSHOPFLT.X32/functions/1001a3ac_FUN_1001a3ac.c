
/* ==== FUN_1001a3ac @ 1001a3ac ==== 
 * signature: undefined4 __cdecl FUN_1001a3ac(uint param_1)
 * body: 1001a3ac-1001a41e
 */

undefined4 __cdecl FUN_1001a3ac(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_10019a77(2);
    iVar2 = FUN_10019a77(1);
    if (iVar1 != iVar2) goto LAB_1001a3d6;
  }
  else {
LAB_1001a3d6:
    hObject = (HANDLE)FUN_10019a77(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1001a3f6;
    }
  }
  DVar4 = 0;
LAB_1001a3f6:
  FUN_10019a08(param_1);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_1001f160 + param_1) = 0;
    uVar5 = 0;
  }
  else {
    FUN_100186ce(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


