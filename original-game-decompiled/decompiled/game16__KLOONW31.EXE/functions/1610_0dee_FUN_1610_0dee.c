
/* ==== FUN_1610_0dee @ 1610:0dee ==== 
 * signature: uint __stdcall16far FUN_1610_0dee(long param_1, undefined2 * param_2, uint param_3, long param_4, long param_5, long param_6, ulong * param_7)
 * body: 1610:0dee-1610:0fae;1610:0fb0-1610:101e;1610:1020-1610:10d7
 */

/* WARNING: Removing unreachable block (ram,0x16100e33) */

uint __stdcall16far
FUN_1610_0dee(long param_1,undefined2 *param_2,uint param_3,long param_4,long param_5,long param_6,
             ulong *param_7)

{
  ulong uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined2 uVar7;
  long lVar8;
  ulong *puVar9;
  int iVar10;
  undefined4 local_22;
  long local_1e;
  uint local_1a;
  int local_6;
  
  puVar9 = (ulong *)param_7;
  iVar10 = (int)((ulong)param_7 >> 0x10);
  lVar8 = FUN_1010_010a((int)puVar9,iVar10);
  local_6 = (int)lVar8;
  if (((param_4 == 0) && (param_3 != 0 || param_2 != (undefined2 *)0x0)) && (0 < param_1)) {
    lVar5 = lVar8;
    if (lVar8 < param_6) {
      lVar5 = param_6;
    }
    FUN_10c0_00f4(param_1 + lVar5,puVar9,iVar10);
    iVar2 = FUN_1088_020c();
    if (iVar2 == 0) {
      puVar3 = (undefined2 *)((uint)param_6 + (int)*param_7);
      uVar4 = *(uint *)((int)puVar9 + 2);
      FUN_1088_050a(lVar8 - param_6,(undefined2 *)((int)param_1 + (int)puVar3),uVar4,puVar3,uVar4);
      FUN_1088_050a(param_1,puVar3,uVar4,param_2,param_3);
LAB_1610_0eb4:
      return (int)param_1 + (uint)param_6;
    }
  }
  else {
    if (((param_5 == 0) && (param_4 != 0)) &&
       ((param_3 != 0 || param_2 != (undefined2 *)0x0 && (param_1 == 0)))) {
      if (param_4 + param_6 < lVar8) {
        FUN_1008_0676((undefined2 *)
                      CONCAT22(*(undefined2 *)((int)puVar9 + 2),
                               (undefined2 *)((int)*param_7 + (uint)param_6)),
                      (undefined2 *)
                      CONCAT22(*(undefined2 *)((int)puVar9 + 2),
                               (undefined2 *)((int)*param_7 + (int)param_4 + (uint)param_6)),
                      (local_6 - (int)param_4) - (uint)param_6);
      }
      FUN_10c0_00f4(lVar8 - param_4,puVar9,iVar10);
      return (uint)param_6;
    }
    uVar1 = *param_7;
    if (param_5 == 0) {
      local_1e = 0;
      if (param_4 < 0) {
        param_4 = lVar8 - param_6;
      }
    }
    else {
      local_22._0_2_ = (int)uVar1;
      local_22._2_2_ = (uint)(uVar1 >> 0x10);
      local_1e = FUN_1610_0d2c(param_4,param_5,lVar8 - param_6,(uint)param_6 + (int)local_22,
                               local_22._2_2_);
    }
    if (param_3 == 0 && param_2 == (undefined2 *)0x0) {
      if (-1 < local_1e) {
        param_1._0_2_ = (int)local_1e;
        goto LAB_1610_0eb4;
      }
    }
    else if (local_1e != -1) {
      lVar5 = param_1 - param_4;
      local_1e = local_1e + param_6;
      if ((lVar5 < 0) || ((lVar5 < 0x10000 && ((int)lVar5 == 0)))) {
        lVar6 = (lVar8 - local_1e) - param_4;
        uVar7 = (undefined2)((ulong)lVar6 >> 0x10);
        local_22 = uVar1;
      }
      else {
        uVar4 = FUN_10c0_00f4(lVar8 + lVar5,puVar9,iVar10);
        if ((char)uVar4 == '\0') {
          return 0xffff;
        }
        lVar6 = (lVar8 - (local_1e + param_1)) + lVar5;
        uVar7 = (undefined2)((ulong)lVar6 >> 0x10);
        local_22 = *param_7;
      }
      local_1a = (uint)(local_1e + param_1);
      if ((lVar5 != 0) && (CONCAT22(uVar7,(int)lVar6) != 0)) {
        FUN_1088_050a(CONCAT22(uVar7,(int)lVar6),(undefined2 *)(local_1a + (int)local_22),
                      local_22._2_2_,(undefined2 *)((int)param_4 + (int)local_1e + (int)local_22),
                      local_22._2_2_);
      }
      FUN_1088_050a(param_1,(undefined2 *)((int)local_1e + (int)local_22),local_22._2_2_,param_2,
                    param_3);
      if (lVar5 < 0) {
        FUN_10c0_00f4(lVar8 + lVar5,puVar9,iVar10);
      }
      return local_1a;
    }
  }
  return 0xffff;
}


