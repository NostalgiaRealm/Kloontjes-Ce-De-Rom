
/* ==== FUN_100031c0 @ 100031c0 ==== 
 * signature: int __fastcall FUN_100031c0(int param_1)
 * body: 100031c0-100031dc
 */

int __fastcall FUN_100031c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_1 + 4);
  iVar1 = (**(code **)(iVar2 + 0x18))();
  iVar2 = (**(code **)(iVar2 + 0x20))();
  return iVar1 * iVar2;
}


