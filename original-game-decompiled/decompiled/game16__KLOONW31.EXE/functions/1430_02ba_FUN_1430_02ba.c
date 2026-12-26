
/* ==== FUN_1430_02ba @ 1430:02ba ==== 
 * signature: uint __stdcall16far FUN_1430_02ba(long param_1, undefined2 * param_2, long param_3, long param_4, long param_5, ulong * param_6, int param_7)
 * body: 1430:02ba-1430:0396;1430:0398-1430:0498;1430:049a-1430:04a4;1430:04a6-1430:050e;1430:0510-1430:060d
 */

/* WARNING: Removing unreachable block (ram,0x14300306) */

uint __stdcall16far
FUN_1430_02ba(long param_1,undefined2 *param_2,long param_3,long param_4,long param_5,ulong *param_6
             ,int param_7)

{
  uint uVar1;
  undefined2 *puVar2;
  long lVar3;
  long lVar4;
  undefined2 uVar5;
  long lVar6;
  ulong *puVar7;
  undefined4 local_22;
  long local_1e;
  uint local_1a;
  undefined4 local_16;
  undefined4 local_e;
  uint local_a;
  
  local_a = 0xffff;
  uVar1 = local_a;
  local_a = 0xffff;
  lVar6 = FUN_1068_03d0((ulong *)CONCAT22(param_7,param_6));
  if (((param_3 == 0) && (param_2 != (undefined2 *)0x0)) && (0 < param_1)) {
    lVar3 = lVar6;
    if (lVar6 < param_5) {
      lVar3 = param_5;
    }
    FUN_1078_02d4(1,param_1 + lVar3,param_6,param_7);
    if (DAT_1628_11b2 == 0) {
      puVar2 = (undefined2 *)((uint)param_5 + (int)*param_6);
      uVar5 = *(undefined2 *)((int)param_6 + 2);
      local_22 = (undefined2 *)CONCAT22(uVar5,puVar2);
      FUN_1120_0a98(lVar6 - param_5,
                    (undefined2 *)CONCAT22(uVar5,(undefined2 *)((int)param_1 + (int)puVar2)),
                    (undefined2 *)CONCAT22(uVar5,puVar2));
      FUN_1120_0a98(param_1,local_22,param_2);
      local_a = (int)param_1 + (uint)param_5;
    }
  }
  else if (((param_4 == 0) && (param_3 != 0)) && ((param_2 != (undefined2 *)0x0 && (param_1 == 0))))
  {
    if (param_3 + param_5 < lVar6) {
      FUN_1120_0a98((lVar6 - param_3) - param_5,
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)((int)param_6 + 2),
                             (undefined2 *)((int)*param_6 + (uint)param_5)),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)((int)param_6 + 2),
                             (undefined2 *)((int)*param_6 + (int)param_3 + (uint)param_5)));
    }
    FUN_1078_02d4(1,lVar6 - param_3,param_6,param_7);
    local_a = (uint)param_5;
  }
  else {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_7,param_6));
    local_22 = (undefined2 *)*param_6;
    if (param_4 == 0) {
      local_1e = 0;
      if (param_3 < 0) {
        param_3 = lVar6 - param_5;
      }
    }
    else {
      local_1e = FUN_1610_a334(param_3,param_4,lVar6 - param_5,(uint)param_5 + (int)local_22,
                               (int)((ulong)local_22 >> 0x10));
    }
    if (param_2 == (undefined2 *)0x0) {
      if (local_1e < 0) {
        local_a = 0xffff;
      }
      else {
        local_a = (int)local_1e + (uint)param_5;
      }
    }
    else {
      local_a = uVar1;
      if (local_1e != -1) {
        lVar3 = param_1 - param_3;
        local_1e = local_1e + param_5;
        if ((lVar3 < 0) || ((lVar3 < 0x10000 && ((int)lVar3 == 0)))) {
          lVar4 = (lVar6 - local_1e) - param_3;
          uVar5 = (undefined2)((ulong)lVar4 >> 0x10);
        }
        else {
          FUN_1010_0404();
          puVar7 = FUN_1078_02d4(1,lVar6 + lVar3,param_6,param_7);
          if ((int)((ulong)puVar7 >> 0x10) == 0 && (ulong *)puVar7 == (ulong *)0x0) {
            return 0xffff;
          }
          FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_7,param_6));
          local_22 = (undefined2 *)*param_6;
          lVar4 = (lVar6 - (local_1e + param_1)) + lVar3;
          uVar5 = (undefined2)((ulong)lVar4 >> 0x10);
        }
        lVar4 = CONCAT22(uVar5,(int)lVar4);
        local_1a = (uint)(local_1e + param_1);
        local_16 = (undefined2 *)CONCAT22(local_22._2_2_,(undefined2 *)(local_1a + (int)local_22));
        local_e = (undefined2 *)
                  CONCAT22(local_22._2_2_,(undefined2 *)((int)local_1e + (int)local_22));
        if ((lVar3 != 0) && (lVar4 != 0)) {
          FUN_1120_0a98(lVar4,local_16,
                        (undefined2 *)
                        CONCAT22(local_22._2_2_,
                                 (undefined2 *)((int)param_3 + (int)local_1e + (int)local_22)));
        }
        FUN_1120_0a98(param_1,local_e,param_2);
        FUN_1010_0404();
        if (-1 < lVar3) {
          return local_1a;
        }
        FUN_1078_02d4(1,lVar6 + lVar3,param_6,param_7);
        return local_1a;
      }
    }
    FUN_1010_0404();
  }
  return local_a;
}


