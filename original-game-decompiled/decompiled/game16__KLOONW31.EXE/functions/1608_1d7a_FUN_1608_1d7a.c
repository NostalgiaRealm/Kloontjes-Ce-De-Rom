
/* ==== FUN_1608_1d7a @ 1608:1d7a ==== 
 * signature: int __stdcall16far FUN_1608_1d7a(long param_1)
 * body: 1608:1d7a-1608:1dcc;1608:1dce-1608:1ddc
 */

int __stdcall16far FUN_1608_1d7a(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = DAT_1628_2bf6;
  iVar1 = GETMENU();
  if ((iVar1 != 0) && (param_1 != 0)) {
    iVar3 = 0;
    iVar1 = GETMENUITEMCOUNT(0x1778,iVar1,uVar4);
    if (0 < iVar1) {
      do {
        iVar2 = GETMENUITEMID(0x1778,iVar3);
        if (iVar2 == -1) {
          iVar2 = GETSUBMENU(0x1778,iVar3);
          if (iVar2 == (int)param_1) {
            return iVar3 + 1;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
  }
  return -1;
}


