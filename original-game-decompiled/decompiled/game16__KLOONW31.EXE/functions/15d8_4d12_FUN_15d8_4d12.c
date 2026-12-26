
/* ==== FUN_15d8_4d12 @ 15d8:4d12 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_4d12(char param_1, undefined4 param_2, undefined4 * param_3, undefined2 param_4, int * param_5)
 * body: 15d8:4d12-15d8:4d38;15d8:4d3a-15d8:4f57
 */

undefined2 __stdcall16far
FUN_15d8_4d12(char param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong in_EAX;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char local_f;
  long local_e;
  int local_a;
  undefined1 local_8;
  byte local_7;
  undefined4 local_6;
  
  local_f = '\0';
  local_a = 0;
  if (*(char *)((int)*(undefined4 *)param_5 + 10) != '\0') {
    local_e = *(long *)((int)*(undefined4 *)param_5 + 0x3a);
    in_EAX = 0;
    if (local_e != 0) {
      uVar10 = (undefined1)unaff_SS;
      uVar11 = (undefined1)((uint)unaff_SS >> 8);
      FUN_1010_04d6((undefined4 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_14)));
      in_EAX = local_14;
      if (*(ulong *)0x7864 == local_14) {
        local_1c = *param_3;
        local_18 = param_3[1];
        iVar4 = FUN_14b0_06d6();
        local_18 = CONCAT22(local_18._2_2_,(int)local_18 - iVar4);
        local_24 = *param_3;
        local_20 = param_3[1];
        iVar4 = FUN_14b0_06d6();
        local_24 = CONCAT22(local_24._2_2_,-(iVar4 - (int)local_20));
        uVar7 = (undefined2)((ulong)*(undefined4 *)param_5 >> 0x10);
        iVar4 = (int)*(undefined4 *)param_5;
        local_6 = *(undefined4 *)(iVar4 + 0x36);
        if (*(ulong *)(iVar4 + 0x56) != local_14) {
          uVar7 = (undefined2)((ulong)*(undefined4 *)param_5 >> 0x10);
          iVar4 = (int)*(undefined4 *)param_5;
          *(undefined2 *)(iVar4 + 0x56) = (int)local_14;
          *(undefined2 *)(iVar4 + 0x58) = local_14._2_2_;
        }
        bVar3 = FUN_1048_07ce((int *)((int)*(undefined4 *)param_5 + 0x26),
                              (int)((ulong)*(undefined4 *)param_5 >> 0x10),
                              (int *)CONCAT13(uVar11,CONCAT12(uVar10,&local_1c)));
        local_7 = !bVar3;
        uVar7 = (undefined2)((ulong)param_2 >> 0x10);
        iVar4 = (int)param_2;
        bVar3 = FUN_1048_07ce((int *)((int)*(undefined4 *)param_5 + 0x2e),
                              (int)((ulong)*(undefined4 *)param_5 >> 0x10),
                              (int *)*(undefined4 *)(iVar4 + 8));
        local_7 = local_7 | !bVar3;
        if (local_7 != 0) {
          FUN_1440_14b6((int *)*(undefined4 *)(iVar4 + 8),(undefined2 *)CONCAT22(unaff_SS,&local_24)
                        ,(undefined2 *)CONCAT22(unaff_SS,&local_1c),(undefined4 *)param_5);
          uVar2 = *(undefined4 *)param_5;
          uVar5 = FUN_1010_04a8((uint *)CONCAT13((char)((ulong)uVar2 >> 0x18),
                                                 CONCAT12((char)((ulong)uVar2 >> 0x10),
                                                          (int)uVar2 + 0x26)));
          if ((char)uVar5 == '\0') {
            local_2c = *(undefined4 *)(*param_5 + 0x26);
            local_28 = *(undefined4 *)(*param_5 + 0x2a);
            iVar6 = FUN_14b0_06d6();
            local_28 = CONCAT22(local_28._2_2_,(int)local_28 + iVar6);
            FUN_1278_1706((undefined4 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_2c)));
          }
          FUN_1380_0686((undefined4 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_24)));
          uVar8 = (undefined2)((ulong)*(undefined4 *)param_5 >> 0x10);
          iVar6 = (int)*(undefined4 *)param_5;
          *(undefined4 *)(iVar6 + 0x26) = local_1c;
          *(undefined4 *)(iVar6 + 0x2a) = local_18;
          puVar1 = (undefined4 *)*(undefined2 *)(iVar4 + 8);
          uVar8 = *(undefined2 *)(iVar4 + 10);
          uVar9 = (undefined2)((ulong)*(undefined4 *)param_5 >> 0x10);
          iVar6 = (int)*(undefined4 *)param_5;
          *(undefined4 *)(iVar6 + 0x2e) = *puVar1;
          *(undefined4 *)(iVar6 + 0x32) = puVar1[1];
        }
        FUN_1440_1030(*(undefined2 *)((int)*(undefined4 *)(iVar4 + 0x10) + 0x5f1a),
                      *(undefined2 *)(iVar4 + 0x18),(undefined4 *)(int *)param_5,param_5._2_2_);
        uVar7 = FUN_1070_038e(0);
        local_8 = (undefined1)uVar7;
        if (param_1 != '\0') {
          iVar4 = FUN_1008_6e98();
          if (iVar4 == 0) {
            local_f = '\x01';
            FUN_1008_7000();
          }
          if (local_f != '\0') {
            FUN_14b0_00dc((int)local_14,(int)(local_14 >> 0x10),local_e);
          }
        }
        FUN_1008_7294();
        if (local_f != '\0') {
          FUN_1008_7000();
        }
        uVar5 = FUN_1070_038e(local_8);
        in_EAX = (ulong)uVar5;
        if ((param_1 != '\0') && (local_7 == 0)) {
          uVar5 = FUN_1278_1706((undefined4 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_24)));
          in_EAX = (ulong)uVar5;
        }
        goto LAB_15d8_4f4a;
      }
    }
  }
  local_a = -0x32;
LAB_15d8_4f4a:
  return (int)CONCAT31((int3)(in_EAX >> 8),local_a == 0);
}


