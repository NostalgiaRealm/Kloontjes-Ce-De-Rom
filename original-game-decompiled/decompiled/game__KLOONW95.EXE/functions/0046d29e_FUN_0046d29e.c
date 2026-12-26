
/* ==== FUN_0046d29e @ 0046d29e ==== 
 * signature: undefined4 __stdcall FUN_0046d29e(int * param_1)
 * body: 0046d29e-0046d2c2
 */

int FUN_0046d29e(int *param_1)

{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if ((*param_1 == 8) && ((param_1[1] == 0x2e || (param_1[1] == 0x11)))) {
    iVar1 = CONCAT31(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 8;
  }
  return iVar1;
}


