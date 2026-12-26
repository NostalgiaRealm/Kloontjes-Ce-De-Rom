
/* ==== FUN_10002f1f @ 10002f1f ==== 
 * signature: int __stdcall FUN_10002f1f(int * param_1)
 * body: 10002f1f-10002f5f
 */

int FUN_10002f1f(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 200))(param_1);
  while( true ) {
    if (iVar2 != 0) {
      (**(code **)(iVar1 + 0x98))(param_1,iVar2);
      return iVar2;
    }
    if (param_1[0x2a] < 10) break;
    if (0xb < param_1[0x2a]) {
      return 0;
    }
    iVar2 = (**(code **)(iVar1 + 0xc4))(param_1);
  }
  return 0;
}


