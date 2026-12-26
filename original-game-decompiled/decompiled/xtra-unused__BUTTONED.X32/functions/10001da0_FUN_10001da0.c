
/* ==== FUN_10001da0 @ 10001da0 ==== 
 * signature: int __fastcall FUN_10001da0(int * param_1)
 * body: 10001da0-10001db9
 */

int __fastcall FUN_10001da0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = (**(code **)(iVar2 + 0x30))();
  iVar2 = (**(code **)(iVar2 + 0x18))();
  return iVar1 * iVar2;
}


