
/* ==== FUN_004d6462 @ 004d6462 ==== 
 * signature: undefined __stdcall FUN_004d6462(byte param_1, int * param_2)
 * body: 004d6462-004d64a2
 */

void FUN_004d6462(byte param_1,int *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_005365d0 + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  FUN_004d6373(param_1,param_2);
  if (*(int *)(DAT_005365d0 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_005365d0 + 0x68) + 0x18) = local_4;
  }
  return;
}


