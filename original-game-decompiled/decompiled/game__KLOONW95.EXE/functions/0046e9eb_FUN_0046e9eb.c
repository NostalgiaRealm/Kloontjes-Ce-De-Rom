
/* ==== FUN_0046e9eb @ 0046e9eb ==== 
 * signature: undefined __stdcall FUN_0046e9eb(int * param_1)
 * body: 0046e9eb-0046ea42
 */

void FUN_0046e9eb(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_0046e9dd((uint *)param_1[1]);
  }
  else if (iVar1 == 4) {
    FUN_0046e8fe(param_1[1]);
  }
  else if (iVar1 == 8) {
    FUN_00470f2d((ushort)param_1[1]);
  }
  else if (iVar1 == 9) {
    FUN_0046e9cf((uint *)param_1[1]);
  }
  else {
    FUN_00470db9(0x26);
  }
  FUN_004825f0(*param_1,(uint *)param_1[1]);
  return;
}


