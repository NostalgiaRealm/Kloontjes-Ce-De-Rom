
/* ==== FUN_10004449 @ 10004449 ==== 
 * signature: int __stdcall FUN_10004449(int * param_1)
 * body: 10004449-10004473
 */

int FUN_10004449(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)param_1[0x4d5] + 0x18))((int *)param_1[0x4d5]);
  iVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x98))(param_1,iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}


