
/* ==== FUN_1608_ecfe @ 1608:ecfe ==== 
 * signature: undefined2 __stdcall16far FUN_1608_ecfe(long * param_1, long param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1608:ecfe-1608:ed80;1608:ed82-1608:ed92;1608:ed94-1608:eda2;1608:eda4-1608:edb6;1608:edb8-1608:ee80;1608:ee82-1608:ee92;1608:ee94-1608:eea2;1608:eea4-1608:eeb0;1608:eeb2-1608:eebe;1608:eec0-1608:eede;1608:eee0-1608:eefe
 */

/* WARNING: Removing unreachable block (ram,0x1608ed89) */

undefined2 __stdcall16far
FUN_1608_ecfe(long *param_1,long param_2,undefined4 *param_3,undefined2 param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 local_24;
  undefined2 local_22;
  long local_20;
  undefined2 local_1c;
  undefined4 local_1a;
  long local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_12 = 0;
  local_16 = -1;
  local_a = 0;
  uVar4 = 0;
  lVar1 = *(long *)((int)*param_3 + 4);
  if (lVar1 != 0) {
    local_e._2_2_ = (int)((ulong)lVar1 >> 0x10);
    local_1a = CONCAT22(local_e._2_2_ - (uint)((int)lVar1 == 0),(int)lVar1 + -1);
    uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar2 = (int)*param_3;
    local_6 = *(long *)(iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 0x12);
    local_e = lVar1;
    if (-1 < iVar2) {
      FUN_1608_e434((undefined4 *)CONCAT22(unaff_SS,&local_24),(long *)CONCAT22(unaff_SS,&local_20),
                    (int)local_6,iVar2,param_3,param_4);
      if (param_2 < local_20) {
        iVar2 = -1;
      }
      else if (CONCAT22(local_22,local_24) < param_2) {
        iVar2 = 1;
      }
      else {
        iVar2 = 0;
      }
      if (iVar2 == -1) {
        local_1a = CONCAT22(local_6._2_2_ - (uint)((uint)local_6 == 0),(uint)local_6 - 1);
      }
      else {
        if (iVar2 == 0) {
          local_12 = local_6;
          FUN_1608_efd4(local_6,param_2,param_3,param_4);
          uVar4 = 1;
          goto LAB_1608_eeec;
        }
        if (iVar2 == 1) {
          local_a = CONCAT22(local_6._2_2_ + (uint)(0xfffe < (uint)local_6),(uint)local_6 + 1);
        }
      }
    }
    if (*(long *)((int)*param_3 + 0x1a) <= param_2) {
      uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar3 = (int)*param_3 + (int)local_e * 8;
      iVar2 = *(int *)(iVar3 + 0x18);
      if ((param_2._2_2_ < iVar2) ||
         ((param_2._2_2_ <= iVar2 && ((uint)param_2 <= *(uint *)(iVar3 + 0x16))))) {
        local_1c = 0;
        while ((local_6 = (local_1a + local_a) / 2, local_6 != local_16 && (local_a <= local_1a))) {
          local_16 = local_6;
          FUN_1608_e434((undefined4 *)CONCAT22(unaff_SS,&local_12),
                        (undefined4 *)CONCAT22(unaff_SS,&local_e),(int)local_6,
                        (int)((ulong)local_6 >> 0x10),param_3,param_4);
          if (param_2 < local_e) {
            iVar2 = -1;
          }
          else if ((param_2._2_2_ < local_12._2_2_) ||
                  ((param_2._2_2_ <= local_12._2_2_ && ((uint)param_2 <= (uint)local_12)))) {
            iVar2 = 0;
          }
          else {
            iVar2 = 1;
          }
          if (iVar2 == -1) {
            local_1a = local_16 + -1;
          }
          else {
            if (iVar2 == 0) {
              local_12 = local_16;
              uVar4 = 1;
              FUN_1608_efd4(local_16,param_2,param_3,param_4);
              goto LAB_1608_eeec;
            }
            if (iVar2 == 1) {
              local_a = local_16 + 1;
            }
          }
        }
        local_e._0_2_ = (int)local_a;
        local_e._2_2_ = local_a._2_2_;
      }
      else {
      }
      local_12 = CONCAT22(local_e._2_2_,(int)local_e);
    }
  }
LAB_1608_eeec:
  *param_1 = local_12;
  return uVar4;
}


