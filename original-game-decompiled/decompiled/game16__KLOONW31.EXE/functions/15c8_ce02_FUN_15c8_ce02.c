
/* ==== FUN_15c8_ce02 @ 15c8:ce02 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_ce02(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 15c8:ce02-15c8:ce4b
 */

undefined4 __stdcall16far
FUN_15c8_ce02(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*(undefined4 *)(param_3 + 0x9c);
  iVar2 = param_1 * 10 + *piVar1;
  return CONCAT22(*(undefined2 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 6));
}


