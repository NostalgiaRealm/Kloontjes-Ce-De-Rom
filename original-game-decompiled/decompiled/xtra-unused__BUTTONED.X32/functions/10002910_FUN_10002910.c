
/* ==== FUN_10002910 @ 10002910 ==== 
 * signature: int __fastcall FUN_10002910(int param_1)
 * body: 10002910-1000292c
 */

int __fastcall FUN_10002910(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_1 + 4);
  iVar1 = (**(code **)(iVar2 + 0x18))();
  iVar2 = (**(code **)(iVar2 + 0x30))();
  return iVar1 * iVar2;
}


