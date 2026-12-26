
/* ==== FUN_004d6cea @ 004d6cea ==== 
 * signature: undefined __stdcall FUN_004d6cea(byte param_1, short * param_2)
 * body: 004d6cea-004d6d2a
 */

void FUN_004d6cea(byte param_1,short *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_005365d0 + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  FUN_004d6b10(param_1,param_2);
  if (*(int *)(DAT_005365d0 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_005365d0 + 0x68) + 8) = local_4;
  }
  return;
}


