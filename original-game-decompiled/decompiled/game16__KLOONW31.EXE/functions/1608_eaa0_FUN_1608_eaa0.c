
/* ==== FUN_1608_eaa0 @ 1608:eaa0 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_eaa0(long param_1, long param_2, long param_3, int * param_4, undefined2 param_5)
 * body: 1608:eaa0-1608:eb26;1608:eb28-1608:eca6;1608:eca8-1608:ecfc
 */

undefined4 __stdcall16far
FUN_1608_eaa0(long param_1,long param_2,long param_3,int *param_4,undefined2 param_5)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  long lVar5;
  int local_22;
  int iStack_20;
  long local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  long local_12;
  undefined4 local_e;
  long local_a;
  undefined4 local_6;
  
  piVar1 = param_4;
  local_6 = param_3;
  local_a = param_2;
  local_16 = -1;
  local_12 = -1;
  lVar5 = *(long *)((int)*(undefined4 *)param_4 + 4);
  iStack_20 = (int)((ulong)lVar5 >> 0x10);
  if ((0 < lVar5) && (param_1 == 0)) {
    local_22 = (int)lVar5;
    FUN_1608_e434((long *)CONCAT22(unaff_SS,&local_1e),(undefined4 *)CONCAT22(unaff_SS,&local_1a),
                  local_22 + -1,iStack_20 - (uint)(local_22 == 0),(undefined4 *)param_4,param_5);
    if (local_1e < local_6) {
      uVar3 = (undefined2)((ulong)*(undefined4 *)piVar1 >> 0x10);
      iVar2 = (int)*(undefined4 *)piVar1;
      local_16._0_2_ = *(int *)(iVar2 + 4);
      local_16._2_2_ = *(int *)(iVar2 + 6);
      goto LAB_1608_ecf2;
    }
    if ((local_1a._2_2_ <= local_6._2_2_) &&
       (((local_1a._2_2_ < local_6._2_2_ || ((uint)local_1a < (uint)local_6)) &&
        (local_a < local_1e)))) {
      local_e = *(long *)((int)*(undefined4 *)piVar1 + 4) + -1;
LAB_1608_eb53:
      local_12 = local_1e;
      FUN_1608_e4a4(1,local_6 + -1,-2,local_e,(undefined4 *)piVar1,param_5);
      local_16._0_2_ = FUN_1608_e5e0(local_12,local_a + 1,local_e + 1,piVar1,param_5);
      local_16._2_2_ = (int)local_16 >> 0xf;
      if ((int)local_16 == 0) {
        local_16._0_2_ = (uint)local_e + 1;
        local_16._2_2_ = local_e._2_2_ + (uint)(0xfffe < (uint)local_e);
      }
      else {
        FUN_1608_e4a4(1,local_12,-2,local_e,(undefined4 *)piVar1,param_5);
      }
      goto LAB_1608_ecf2;
    }
    FUN_1608_ecfe((long *)CONCAT22(unaff_SS,&param_1),param_3,(undefined4 *)piVar1,param_5);
  }
  local_e = param_1;
  if (param_1 < *(long *)((int)*(undefined4 *)piVar1 + 4)) {
    do {
      FUN_1608_e434((long *)CONCAT22(unaff_SS,&local_1e),(undefined4 *)CONCAT22(unaff_SS,&local_1a),
                    (int)local_e,(int)((ulong)local_e >> 0x10),(undefined4 *)piVar1,param_5);
      if (local_6 <= local_1e) {
        if (local_a < local_1a) break;
        if ((local_1a < local_6) && (local_a < local_1e)) goto LAB_1608_eb53;
        if ((local_1a < local_6) || (local_a < local_1e)) {
          if (local_1a < local_6) {
            lVar5 = -2;
            lVar4 = CONCAT22(local_6._2_2_ - (uint)((int)local_6 == 0),(int)local_6 + -1);
          }
          else {
            lVar5 = local_a + 1;
            lVar4 = -2;
          }
          FUN_1608_e4a4(1,lVar4,lVar5,local_e,(undefined4 *)piVar1,param_5);
        }
        else {
          if (local_12 < 0) {
            local_12 = local_e;
          }
          local_16 = local_e;
        }
      }
      local_e = local_e + 1;
    } while (local_e < *(long *)((int)*(undefined4 *)piVar1 + 4));
  }
  if (-1 < local_12) {
    FUN_1608_e6ec(local_16,local_12,(int *)CONCAT22(param_5,piVar1));
    local_e = local_e + (local_12 - local_16) + -1;
  }
  if (0 < local_e) {
    local_e = local_e + -1;
  }
  local_16._0_2_ = (uint)local_e;
  local_16._2_2_ = local_e._2_2_;
LAB_1608_ecf2:
  return CONCAT22(local_16._2_2_,(int)local_16);
}


