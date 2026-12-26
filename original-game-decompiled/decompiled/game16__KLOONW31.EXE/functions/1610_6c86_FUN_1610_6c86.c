
/* ==== FUN_1610_6c86 @ 1610:6c86 ==== 
 * signature: undefined __stdcall16far FUN_1610_6c86(int * param_1)
 * body: 1610:6c86-1610:6cbb
 */

void __stdcall16far FUN_1610_6c86(int *param_1)

{
  int iVar1;
  
  if (DAT_1628_1164 != 2) {
    iVar1 = ISZOOMED();
    if (iVar1 != 0) {
      iVar1 = GETMENU(0x1778,DAT_1628_2bf6);
      if (iVar1 != 0) {
        iVar1 = GETSYSTEMMETRICS(0x1778,0xf);
        *param_1 = *param_1 - (iVar1 + 1);
      }
    }
  }
  return;
}


