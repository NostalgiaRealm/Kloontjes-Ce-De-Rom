
/* ==== FUN_12f8_1790 @ 12f8:1790 ==== 
 * signature: undefined __stdcall16far FUN_12f8_1790(undefined4 * param_1, undefined2 param_2)
 * body: 12f8:1790-12f8:17c2
 */

void __stdcall16far FUN_12f8_1790(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  iVar1 = *(int *)((int)*param_1 + 0x124);
  if (iVar1 != 0) {
    puVar3 = (uint *)0x1778;
    iVar2 = GETFOCUS();
    if (iVar2 == iVar1) {
      puVar3 = (uint *)&UINT_1628_1560;
      FUN_1560_0000();
    }
    DESTROYWINDOW(puVar3,iVar1);
  }
  return;
}


