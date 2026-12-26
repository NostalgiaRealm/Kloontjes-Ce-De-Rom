
/* ==== FUN_1001834a @ 1001834a ==== 
 * signature: undefined4 __cdecl FUN_1001834a(uint param_1)
 * body: 1001834a-100183bc
 */

undefined4 __cdecl FUN_1001834a(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_1001723b(2);
    iVar2 = FUN_1001723b(1);
    if (iVar1 != iVar2) goto LAB_10018374;
  }
  else {
LAB_10018374:
    hObject = (HANDLE)FUN_1001723b(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      puVar4 = (undefined *)GetLastError();
      goto LAB_10018394;
    }
  }
  puVar4 = (undefined *)0x0;
LAB_10018394:
  FUN_100171cc(param_1);
  if (puVar4 == (undefined *)0x0) {
    *(undefined1 *)((int)&DAT_1001d138 + param_1) = 0;
    uVar5 = 0;
  }
  else {
    FUN_1001353f(puVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


