
/* ==== FUN_1608_e84e @ 1608:e84e ==== 
 * signature: long __stdcall16far FUN_1608_e84e(long param_1, long param_2, long param_3, int * param_4, undefined2 param_5)
 * body: 1608:e84e-1608:e938;1608:e93a-1608:e954;1608:e956-1608:e966;1608:e968-1608:ea9e
 */

long __stdcall16far
FUN_1608_e84e(long param_1,long param_2,long param_3,int *param_4,undefined2 param_5)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_2a;
  int iStack_28;
  long local_26;
  long local_22;
  long local_1e;
  long local_1a;
  long local_16;
  long local_12;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  piVar2 = param_4;
  local_e = param_3;
  local_16 = param_2;
  local_12 = -1;
  local_1e = -1;
  local_1a = -1;
  lVar1 = *(long *)((int)*(undefined4 *)param_4 + 4);
  iStack_28 = (int)((ulong)lVar1 >> 0x10);
  if ((lVar1 < 1) || (param_1 != 0)) {
LAB_1608_e984:
    local_6 = param_1;
    if (param_1 < *(long *)((int)*(undefined4 *)piVar2 + 4)) {
      do {
        FUN_1608_e434((long *)CONCAT22(unaff_SS,&local_26),(long *)CONCAT22(unaff_SS,&local_22),
                      (int)local_6,(int)((ulong)local_6 >> 0x10),(undefined4 *)piVar2,param_5);
        if (param_3 <= local_26 + 1) {
          if (param_2 < local_22 + -1) break;
          if ((local_22 <= local_e) && (local_16 <= local_26)) goto LAB_1608_e900;
          if (local_12 < 0) {
            local_12 = local_6;
          }
          else {
            if (local_1a < 0) {
              local_1a = local_6;
            }
            local_1e = local_6;
          }
          if (local_22 < local_e) {
            local_e = local_22;
          }
          if (local_16 < local_26) {
            local_16 = local_26;
          }
        }
        local_6 = local_6 + 1;
      } while (local_6 < *(long *)((int)*(undefined4 *)piVar2 + 4));
    }
  }
  else {
    local_2a = (int)lVar1;
    FUN_1608_e434((long *)CONCAT22(unaff_SS,&local_26),(long *)CONCAT22(unaff_SS,&local_22),
                  local_2a + -1,iStack_28 - (uint)(local_2a == 0),(undefined4 *)param_4,param_5);
    if (local_26 + 1 < param_3) {
      local_6 = *(long *)((int)*(undefined4 *)piVar2 + 4);
    }
    else {
      if (local_e < local_22) {
        if (param_3 == 0) {
          local_6 = 0;
        }
        else {
          local_6 = param_3 + -1;
        }
        FUN_1608_ecfe((long *)CONCAT22(unaff_SS,&param_1),local_6,(undefined4 *)piVar2,param_5);
        goto LAB_1608_e984;
      }
      if (local_16 <= local_26) {
        uVar5 = (undefined2)((ulong)*(undefined4 *)piVar2 >> 0x10);
        iVar4 = (int)*(undefined4 *)piVar2;
        iVar3 = *(int *)(iVar4 + 4);
        local_6._0_2_ = iVar3 + -1;
        local_6._2_2_ = *(int *)(iVar4 + 6) - (uint)(iVar3 == 0);
        goto LAB_1608_e930;
      }
      local_e = local_22;
      local_12 = *(long *)((int)*(undefined4 *)piVar2 + 4) + -1;
    }
  }
  if (-1 < local_12) {
    FUN_1608_e4a4(1,local_16,local_e,local_12,(undefined4 *)piVar2,param_5);
    local_a = local_12;
    if (local_1a < 0) {
      return local_12;
    }
    FUN_1608_e6ec(local_1e,local_1a,(int *)CONCAT22(param_5,piVar2));
    if (local_a <= local_1e) {
      return local_a;
    }
    return local_a + (local_1a - local_1e) + -1;
  }
  iVar3 = FUN_1608_e5e0(local_16,local_e,local_6,piVar2,param_5);
  local_a = (long)iVar3;
  if (iVar3 != 0) {
    return local_a;
  }
LAB_1608_e900:
LAB_1608_e930:
  local_a = CONCAT22(local_6._2_2_,(int)local_6);
  return local_a;
}


