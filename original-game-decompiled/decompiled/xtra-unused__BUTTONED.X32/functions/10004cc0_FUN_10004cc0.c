
/* ==== FUN_10004cc0 @ 10004cc0 ==== 
 * signature: int __fastcall FUN_10004cc0(int param_1)
 * body: 10004cc0-10004cdc
 */

int __fastcall FUN_10004cc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))();
  iVar2 = FUN_10002840(*(int *)(param_1 + 4));
  return iVar1 + 0x28 + iVar2;
}


