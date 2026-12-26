
/* ==== FUN_0051e7b9 @ 0051e7b9 ==== 
 * signature: uint __stdcall FUN_0051e7b9(int param_1, ushort param_2, uint * param_3)
 * body: 0051e7b9-0051e809
 */

uint FUN_0051e7b9(int param_1,ushort param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (int)(short)(param_2 & *(short *)(param_1 + 0x97a) - 1U);
  uVar1 = iVar2 * 0xb2;
  *param_3 = *(uint *)(uVar1 + 0xa22 + param_1);
  if (DAT_005359f0 != 0) {
    iVar2 = *(int *)(DAT_005359f0 + iVar2 * 4);
    uVar1 = DAT_005359f0;
    if (iVar2 != 0) {
      uVar1 = FUN_004e2305(iVar2);
      *param_3 = uVar1;
    }
  }
  return uVar1 & 0xffff0000;
}


