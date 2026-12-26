
/* ==== FUN_15f0_4ae4 @ 15f0:4ae4 ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_4ae4(ulong * param_1, long * param_2, int * param_3)
 * body: 15f0:4ae4-15f0:4c2f
 */

undefined2 __stdcall16far FUN_15f0_4ae4(ulong *param_1,long *param_2,int *param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined1 local_f;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_f = 0;
  local_a = 0;
  uVar6 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_3;
  iVar3 = *(int *)(iVar4 + 8);
  uVar1 = iVar3 - 1;
  iVar3 = *(int *)(iVar4 + 10) - (uint)(iVar3 == 0);
  local_6 = CONCAT22(iVar3,uVar1);
  uVar5 = 1;
  local_e = 0xffffffff;
  uVar2 = (ulong)uVar1;
  if (-1 < iVar3) {
    do {
      uVar5 = (iVar3 - local_a._2_2_) - (uint)((uint)uVar2 < (uint)local_a);
      uVar1 = (uint)(CONCAT12((uVar5 & 1) != 0,(uint)uVar2 - (uint)local_a) >> 1);
      iVar3 = uVar1 + (uint)local_a;
      local_e = CONCAT22(((int)uVar5 >> 1) + local_a._2_2_ + (uint)CARRY2(uVar1,(uint)local_a),iVar3
                        );
      iVar4 = iVar3 * 0x10 + *param_3;
      uVar6 = (undefined2)((ulong)param_2 >> 0x10);
      uVar5 = FUN_15f0_0000(*(long *)(iVar4 + 0x14),(undefined4 *)*(undefined4 *)(iVar4 + 0x18),
                            *param_2,(undefined4 *)((long *)param_2)[1]);
      if (uVar5 == 0) {
        local_f = 1;
        if ((long)local_e < 1) goto LAB_15f0_4c14;
        local_6._2_2_ = iVar3 * 0x10;
        goto LAB_15f0_4bba;
      }
      if ((int)uVar5 < 1) {
        local_6 = local_e - 1;
      }
      else {
        local_a = local_e + 1;
      }
      uVar2 = local_6;
      iVar3 = local_6._2_2_;
    } while (local_a <= (long)local_6);
  }
  if (0 < (int)uVar5) {
    local_e = local_e + 1;
  }
  goto LAB_15f0_4c14;
  while( true ) {
    local_6._2_2_ = local_6._2_2_ + -0x10;
    local_e = local_e - 1;
    if ((long)local_e < 1) break;
LAB_15f0_4bba:
    uVar1 = FUN_15f0_0000(*(long *)(*param_3 + local_6._2_2_ + 4),
                          (undefined4 *)*(undefined4 *)(*param_3 + local_6._2_2_ + 8),*param_2,
                          (undefined4 *)((long *)param_2)[1]);
    if (uVar1 != 0) break;
  }
LAB_15f0_4c14:
  uVar2 = (ulong)(param_1._2_2_ | (uint)(ulong *)param_1);
  if ((param_1._2_2_ | (uint)(ulong *)param_1) != 0) {
    *param_1 = local_e;
    uVar2 = local_e;
  }
  return (int)CONCAT31((int3)(uVar2 >> 8),local_f);
}


