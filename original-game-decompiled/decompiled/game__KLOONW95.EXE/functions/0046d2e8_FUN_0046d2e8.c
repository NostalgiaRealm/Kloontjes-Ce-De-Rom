
/* ==== FUN_0046d2e8 @ 0046d2e8 ==== 
 * signature: undefined4 __stdcall FUN_0046d2e8(int * param_1)
 * body: 0046d2e8-0046d30f
 */

int FUN_0046d2e8(int *param_1)

{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if ((*param_1 == 8) && ((param_1[1] == 0x3c || (param_1[1] == 0x9e)))) {
    iVar1 = CONCAT31(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 8;
  }
  return iVar1;
}


