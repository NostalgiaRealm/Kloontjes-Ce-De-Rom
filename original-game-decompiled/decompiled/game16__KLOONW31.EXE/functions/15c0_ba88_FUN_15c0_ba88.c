
/* ==== FUN_15c0_ba88 @ 15c0:ba88 ==== 
 * signature: long __stdcall16far FUN_15c0_ba88(int param_1, int param_2, long param_3, int param_4, undefined2 param_5, long * param_6)
 * body: 15c0:ba88-15c0:bc82
 */

long __stdcall16far
FUN_15c0_ba88(int param_1,int param_2,long param_3,int param_4,undefined2 param_5,long *param_6)

{
  undefined2 *puVar1;
  long *plVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  undefined1 *local_20;
  undefined2 *local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  int local_e;
  long local_c;
  int local_8;
  undefined4 local_6;
  
  local_c = 0;
  if (1 < param_1) {
    local_10 = param_2 / param_1;
    local_14 = (undefined1 *)FUN_15c0_b9a2((ulong *)0x0,(long)local_10,&DAT_1620_2ebc);
    if (local_14 == (undefined1 *)0x0) goto LAB_15c0_bc5b;
  }
  local_18 = (undefined2 *)FUN_15c0_b9a2((ulong *)0x0,(long)(param_2 * 3),&DAT_1620_2eb0);
  if (((local_18 != (undefined2 *)0x0) && (local_c = 0, -1 < param_3)) &&
     ((puVar1 = local_18, 0xffff < param_3 || ((int)param_3 != 0)))) {
    do {
      local_18._2_2_ = (undefined2)((ulong)puVar1 >> 0x10);
      puVar4 = (undefined2 *)puVar1;
      if (param_1 == 0) {
        plVar2 = (long *)param_6;
        local_1a = local_18._2_2_;
        local_1c = puVar4;
        FUN_1610_12e6(param_2,(undefined4 *)CONCAT22(unaff_SS,&local_1c),
                      (undefined4 *)CONCAT22(unaff_SS,&param_4));
        local_6 = (undefined1 *)CONCAT22(-(uint)(local_1c < puVar4),(int)local_1c - (int)puVar4);
        if (param_6._2_2_ != 0 || plVar2 != (long *)0x0) {
          iVar3 = FUN_1410_03d0(CONCAT22(-(uint)(local_1c < puVar4),(int)local_1c - (int)puVar4),
                                (undefined2 *)CONCAT22(local_18._2_2_,puVar4),
                                (long *)CONCAT22(param_6._2_2_,plVar2));
          *(int *)0x4656 = iVar3;
          if (iVar3 != 0) break;
        }
        puVar1 = (undefined2 *)CONCAT22(local_18._2_2_,puVar4);
        local_c = local_c + (long)local_6;
      }
      else {
        local_e = 0;
        if (0 < param_1) {
          do {
            puVar4 = (undefined2 *)local_18;
            local_20 = local_14;
            local_6 = (undefined1 *)CONCAT22(param_5,(undefined1 *)(local_e + param_4));
            if (0 < local_10) {
              local_8 = local_10;
              iVar3 = local_10;
              do {
                *local_20 = *local_6;
                local_20 = (undefined1 *)CONCAT22(local_20._2_2_,(undefined1 *)local_20 + 1);
                local_6 = (undefined1 *)CONCAT22(local_6._2_2_,(undefined1 *)local_6 + param_1);
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            local_20 = local_14;
            local_1c = (undefined2 *)local_18;
            local_1a = local_18._2_2_;
            FUN_1610_12e6(local_10,(undefined4 *)CONCAT22(unaff_SS,&local_1c),
                          (undefined1 **)CONCAT22(unaff_SS,&local_20));
            local_6 = (undefined1 *)CONCAT22(-(uint)(local_1c < puVar4),(int)local_1c - (int)puVar4)
            ;
            if (param_6 != (long *)0x0) {
              iVar3 = FUN_1410_03d0(CONCAT22(-(uint)(local_1c < puVar4),(int)local_1c - (int)puVar4)
                                    ,(undefined2 *)CONCAT22(local_18._2_2_,puVar4),param_6);
              *(int *)0x4656 = iVar3;
              if (iVar3 != 0) goto LAB_15c0_bc5b;
            }
            puVar1 = (undefined2 *)CONCAT22(local_18._2_2_,puVar4);
            local_c = local_c + (long)local_6;
            local_e = local_e + 1;
          } while (local_e < param_1);
        }
        param_4 = param_4 + param_2;
      }
      local_18._2_2_ = (undefined2)((ulong)puVar1 >> 0x10);
      param_3 = param_3 - param_2;
    } while (0 < param_3);
  }
LAB_15c0_bc5b:
  FUN_15c0_ba5c(0x2eb0,(uint *)&UINT_1628_1620);
  if (1 < param_1) {
    FUN_15c0_ba5c(0x2ebc,(uint *)&UINT_1628_1620);
  }
  return local_c;
}


