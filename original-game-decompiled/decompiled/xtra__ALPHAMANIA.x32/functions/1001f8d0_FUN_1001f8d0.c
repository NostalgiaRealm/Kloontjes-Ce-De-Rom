
/* ==== FUN_1001f8d0 @ 1001f8d0 ==== 
 * signature: undefined __stdcall FUN_1001f8d0(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1001f8d0-1001f931
 */

void FUN_1001f8d0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int unaff_retaddr;
  uint uStack_18;
  uint uStack_14;
  uint *local_8 [2];
  
  uStack_14 = 0;
  uStack_18 = 8;
  *param_3 = 0;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,local_8);
  if (iVar1 != 0) {
    *param_3 = 0xffffff38;
    return;
  }
  if (unaff_retaddr == 1) {
    FUN_1001f700(&uStack_18);
  }
  local_8[0][1] = uStack_14;
  *local_8[0] = uStack_18;
  return;
}


