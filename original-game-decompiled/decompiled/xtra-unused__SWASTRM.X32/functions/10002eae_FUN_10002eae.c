
/* ==== FUN_10002eae @ 10002eae ==== 
 * signature: int __stdcall FUN_10002eae(int * param_1)
 * body: 10002eae-10002ed2
 */

int FUN_10002eae(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 0x74))(param_1);
  iVar3 = 0;
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0x98))(param_1,iVar2);
    iVar3 = iVar2;
  }
  return iVar3;
}


