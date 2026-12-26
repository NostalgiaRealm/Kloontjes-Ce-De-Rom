
/* ==== FUN_0046fcf1 @ 0046fcf1 ==== 
 * signature: undefined4 __stdcall FUN_0046fcf1(int * param_1)
 * body: 0046fcf1-0046fd20
 */

int FUN_0046fcf1(int *param_1)

{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (((*param_1 == 8) && ((param_1[1] == 0x4f || (param_1[1] == 0x50)))) ||
     ((*param_1 == 8 && (param_1[1] == 0x11)))) {
    iVar1 = CONCAT31(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 8;
  }
  return iVar1;
}


