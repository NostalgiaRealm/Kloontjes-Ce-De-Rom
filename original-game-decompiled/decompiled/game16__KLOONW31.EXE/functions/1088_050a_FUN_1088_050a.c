
/* ==== FUN_1088_050a @ 1088:050a ==== 
 * signature: undefined __stdcall16far FUN_1088_050a(long param_1, undefined2 * param_2, uint param_3, undefined2 * param_4, uint param_5)
 * body: 1088:050a-1088:065a;1088:065c-1088:06d3
 */

void __stdcall16far
FUN_1088_050a(long param_1,undefined2 *param_2,uint param_3,undefined2 *param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  bool bVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  uint uStack_4;
  
  if ((0 < param_1) && ((param_2 != param_4 || (param_3 != param_5)))) {
    local_a = (undefined2 *)CONCAT22(param_5,param_4);
    local_e = (undefined2 *)CONCAT22(param_3,param_2);
    if (param_1 < 0x8000) {
      puVar6 = (undefined2 *)CONCAT22(param_5,param_4);
      puVar5 = (undefined2 *)CONCAT22(param_3,param_2);
    }
    else {
      if (((param_3 < param_5) ||
          (((param_3 == param_5 && (param_2 < param_4)) || (param_5 < param_3)))) ||
         ((param_5 <= param_3 && ((undefined2 *)((uint)param_1 + (int)param_4) < param_2)))) {
        if (0x4000 < param_1) {
          uVar1 = param_1 - 1;
          uVar2 = uVar1 >> 0xe;
          param_1 = param_1 + uVar2 * -0x4000;
          local_6 = (int)uVar2;
          uStack_4 = (uint)(uVar1 >> 0x1e);
          iVar3 = (uStack_4 - 1) + (uint)(local_6 != 0);
          do {
            do {
              FUN_1008_05b0(local_e,local_a,0x4000);
              bVar4 = 0xbf < local_e._1_1_;
              local_e._0_2_ = (undefined2 *)CONCAT11(local_e._1_1_ + 0x40,(undefined1)local_e);
              local_e = (undefined2 *)
                        CONCAT22(local_e._2_2_ + (-(uint)bVar4 & 0xd4),(undefined2 *)local_e);
              bVar4 = 0xbf < local_a._1_1_;
              local_a._0_2_ = (undefined2 *)CONCAT11(local_a._1_1_ + 0x40,(undefined1)local_a);
              local_a = (undefined2 *)
                        CONCAT22(local_a._2_2_ + (-(uint)bVar4 & 0xd4),(undefined2 *)local_a);
              local_6 = local_6 + -1;
            } while (local_6 != 0);
            iVar3 = iVar3 + -1;
          } while (-1 < iVar3);
        }
        FUN_1008_05b0(local_e,local_a,(uint)param_1);
        return;
      }
      local_a = (undefined2 *)CONCAT22(param_5,(undefined2 *)((uint)param_1 + (int)param_4));
      local_e = (undefined2 *)CONCAT22(param_3,(undefined2 *)((int)param_2 + (uint)param_1));
      if (0x4000 < param_1) {
        uVar1 = param_1 - 1;
        uVar2 = uVar1 >> 0xe;
        param_1 = param_1 + uVar2 * -0x4000;
        local_6 = (int)uVar2;
        uStack_4 = (uint)(uVar1 >> 0x1e);
        iVar3 = (uStack_4 - 1) + (uint)(local_6 != 0);
        do {
          do {
            bVar4 = 0x3f < local_a._1_1_;
            local_a._0_2_ = (undefined2 *)CONCAT11(local_a._1_1_ - 0x40,(undefined1)local_a);
            local_a = (undefined2 *)
                      CONCAT22(local_a._2_2_ - (~-(uint)bVar4 & 0xd4),(undefined2 *)local_a);
            bVar4 = 0x3f < local_e._1_1_;
            local_e._0_2_ = (undefined2 *)CONCAT11(local_e._1_1_ - 0x40,(undefined1)local_e);
            local_e = (undefined2 *)
                      CONCAT22(local_e._2_2_ - (~-(uint)bVar4 & 0xd4),(undefined2 *)local_e);
            FUN_1008_07c8(local_e,local_a,0x4000);
            local_6 = local_6 + -1;
          } while (local_6 != 0);
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
      }
      puVar6 = (undefined2 *)
               CONCAT22((int)((ulong)local_a >> 0x10),
                        (undefined2 *)((int)(undefined2 *)local_a - (uint)param_1));
      puVar5 = (undefined2 *)
               CONCAT22((int)((ulong)local_e >> 0x10),
                        (undefined2 *)((int)(undefined2 *)local_e - (uint)param_1));
    }
    FUN_1008_07c8(puVar5,puVar6,(uint)param_1);
  }
  return;
}


