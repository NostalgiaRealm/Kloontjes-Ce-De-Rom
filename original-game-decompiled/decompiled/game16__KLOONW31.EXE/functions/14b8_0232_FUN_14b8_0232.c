
/* ==== FUN_14b8_0232 @ 14b8:0232 ==== 
 * signature: undefined __stdcall16far FUN_14b8_0232(undefined2 param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 14b8:0232-14b8:02e8
 */

void __stdcall16far
FUN_14b8_0232(undefined2 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  uVar1 = *(ulong *)((int)*param_3 + 8);
  uVar3 = FUN_1158_0098((long)param_2,param_3,param_4);
  if ((char)uVar3 != '\0') {
    uVar2 = *(ulong *)((int)*param_3 + 8);
    if ((uVar2 != uVar1) && ((long)uVar1 < (long)uVar2)) {
      local_6._0_2_ = (uint)uVar1;
      iVar5 = (uint)local_6 * 2;
      local_a = (uint)uVar2;
      uStack_8 = (int)(uVar2 >> 0x10);
      iVar4 = local_a - (uint)local_6;
      local_6._2_2_ = (int)(uVar1 >> 0x10);
      iVar6 = ((uStack_8 - local_6._2_2_) - (uint)(local_a < (uint)local_6)) + -1 +
              (uint)(iVar4 != 0);
      local_6 = uVar1;
      do {
        do {
          *(int *)(iVar5 + (int)*param_3 + 0x14) = (uint)local_6;
          iVar5 = iVar5 + 2;
          local_6 = (ulong)((uint)local_6 + 1);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
    }
    *(undefined2 *)(param_2 * 2 + (int)*param_3 + 0x14) = param_1;
  }
  return;
}


