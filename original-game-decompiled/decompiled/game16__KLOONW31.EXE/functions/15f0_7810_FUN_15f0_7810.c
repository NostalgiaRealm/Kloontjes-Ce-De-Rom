
/* ==== FUN_15f0_7810 @ 15f0:7810 ==== 
 * signature: undefined __stdcall16far FUN_15f0_7810(undefined2 param_1)
 * body: 15f0:7810-15f0:7866
 */

void __stdcall16far FUN_15f0_7810(undefined2 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*(undefined4 *)0xbcea;
  iVar1 = ((int *)piVar2)[1];
  iVar3 = *piVar2 + *(int *)0xbd6e * 0xe;
  *(undefined2 *)(iVar3 + 0x14) = 0x77e6;
  *(undefined2 *)(iVar3 + 0x16) = (uint *)&UINT_1628_15f0;
  *(undefined2 *)(iVar3 + 0x1e) = param_1;
  FUN_15f0_77e6();
  return;
}


