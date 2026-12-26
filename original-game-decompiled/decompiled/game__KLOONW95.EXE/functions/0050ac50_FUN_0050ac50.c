
/* ==== FUN_0050ac50 @ 0050ac50 ==== 
 * signature: uint __stdcall FUN_0050ac50(undefined4 * param_1, undefined4 param_2, byte * param_3)
 * body: 0050ac50-0050acd7
 */

uint FUN_0050ac50(undefined4 *param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  int *local_4;
  
  pbVar1 = FUN_00509730((int *)param_1[3],param_3);
  if (pbVar1 == (byte *)0x0) {
    return 0x80040002;
  }
  local_4 = FUN_0050b0c0((int *)param_1[1]);
  if (local_4 == (int *)0x0) {
    return 0x80040002;
  }
  uVar2 = FUN_0050ad90((int)param_1,1,(char *)&local_4,4,pbVar1);
  (**(code **)(*local_4 + 8))(local_4);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = unaff_ESI;
  }
  return uVar2;
}


