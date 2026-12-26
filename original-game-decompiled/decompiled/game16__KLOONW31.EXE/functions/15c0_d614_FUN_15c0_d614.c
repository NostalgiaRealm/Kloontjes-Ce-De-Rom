
/* ==== FUN_15c0_d614 @ 15c0:d614 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_d614(undefined4 * param_1, long * param_2, undefined2 * param_3, int param_4, undefined4 * param_5)
 * body: 15c0:d614-15c0:d734
 */

undefined2 __stdcall16far
FUN_15c0_d614(undefined4 *param_1,long *param_2,undefined2 *param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  ulong *puVar6;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  long local_e;
  
  local_e = 0;
  *param_1 = 0;
  iVar5 = param_4;
  FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(param_4,param_3));
  iVar3 = FUN_1010_01b6(*param_5);
  if (iVar5 == 0 && iVar3 == 0) {
    return 0x10;
  }
  uVar1 = *(undefined4 *)(iVar3 + 0x1e);
  uVar2 = *(undefined4 *)(iVar3 + 0x22);
  local_10 = (int)((ulong)uVar2 >> 0x10);
  local_14 = (int)((ulong)uVar1 >> 0x10);
  param_3[2] = local_10 - local_14;
  param_3[3] = local_10 - local_14 >> 0xf;
  local_12 = (int)uVar2;
  local_16 = (int)uVar1;
  param_3[4] = local_12 - local_16;
  param_3[5] = local_12 - local_16 >> 0xf;
  param_3[6] = *(uint *)(iVar3 + 0x1c) & 0x7fff;
  param_3[7] = 0;
  if (*(int *)(iVar3 + 0x1c) < 0) {
    param_3[8] = (uint)*(byte *)(iVar3 + 0x33);
  }
  else {
    param_3[8] = 1;
  }
  if ((uint)param_3[8] < 9) {
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
  }
  param_3[9] = uVar4;
  if (*(int *)(iVar3 + 0x1c) < 0) {
    local_e = *(long *)(iVar3 + 0x34);
  }
  puVar6 = FUN_1028_0632(param_3[8],local_e);
  *(ulong **)param_1 = (ulong *)puVar6;
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)puVar6 >> 0x10);
  *param_2 = *(long *)(param_3 + 4) * *(long *)(param_3 + 6);
  return 0;
}


