
/* ==== FUN_1300_1422 @ 1300:1422 ==== 
 * signature: undefined2 __stdcall16far FUN_1300_1422(int param_1)
 * body: 1300:1422-1300:143e;1300:1440-1300:1467
 */

undefined2 __stdcall16far FUN_1300_1422(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  iVar1 = GETFOCUS();
  if ((iVar1 != 0) && (param_1 != 0)) {
    do {
      iVar2 = iVar1;
      iVar1 = GETPARENT(0x1778,iVar2);
      if (iVar1 == 0) {
        return 0;
      }
    } while (param_1 != iVar1);
    uVar3 = GETDLGCTRLID(0x1778,iVar2);
  }
  return uVar3;
}


