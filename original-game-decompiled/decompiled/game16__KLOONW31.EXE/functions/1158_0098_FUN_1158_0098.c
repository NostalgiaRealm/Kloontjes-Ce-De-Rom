
/* ==== FUN_1158_0098 @ 1158:0098 ==== 
 * signature: uint __stdcall16far FUN_1158_0098(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1158:0098-1158:01cb
 */

uint __stdcall16far FUN_1158_0098(long param_1,undefined4 *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  ulong *puVar5;
  undefined4 local_6;
  
  local_6 = *(long *)((int)*param_2 + 0xc);
  lVar1 = param_1 + 1;
  param_1._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
  if (local_6 < lVar1) {
    if (((int)((ulong)local_6 >> 0x10) < 1) && ((local_6 < 0 || ((uint)local_6 < 2)))) {
      local_6 = 2;
    }
    lVar2 = (local_6 >> 1) + lVar1;
    local_6._2_2_ = (undefined2)((ulong)lVar2 >> 0x10);
    if (lVar2 < lVar1) {
      lVar2 = lVar1;
      local_6._2_2_ = param_1._2_2_;
    }
    uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar3 = (int)*param_2;
    puVar5 = FUN_1078_02d4(3,(long)*(int *)(iVar3 + 0x12) * CONCAT22(local_6._2_2_,(int)lVar2) +
                             (long)*(int *)(iVar3 + 0x10),param_2,param_3);
    local_6 = lVar2;
    if ((int)((ulong)puVar5 >> 0x10) == 0 && (ulong *)puVar5 == (ulong *)0x0) {
      uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar3 = (int)*param_2;
      puVar5 = FUN_1078_02d4(3,*(int *)(iVar3 + 0x12) * lVar1 + (long)*(int *)(iVar3 + 0x10),param_2
                             ,param_3);
      local_6 = lVar1;
      if ((int)((ulong)puVar5 >> 0x10) == 0 && (ulong *)puVar5 == (ulong *)0x0) {
        return (int)((ulong)puVar5 >> 8) << 8;
      }
    }
    *(long *)((int)*param_2 + 0xc) = local_6;
  }
  if (*(long *)((int)*param_2 + 8) < lVar1) {
    uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar3 = (int)*param_2;
    *(undefined2 *)(iVar3 + 8) = (int)lVar1;
    *(undefined2 *)(iVar3 + 10) = param_1._2_2_;
  }
  return (uint)CONCAT31((int3)((ulong)lVar1 >> 8),1);
}


