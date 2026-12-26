
/* ==== FUN_10002e7d @ 10002e7d ==== 
 * signature: int __stdcall FUN_10002e7d(int * param_1)
 * body: 10002e7d-10002ead
 */

int FUN_10002e7d(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1[0x2a] == 3) {
    iVar1 = *param_1;
    iVar2 = (**(code **)(iVar1 + 0x90))(param_1);
    if (iVar2 != 0) {
      (**(code **)(iVar1 + 0x98))(param_1,iVar2);
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


