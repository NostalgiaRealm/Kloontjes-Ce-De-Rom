
/* ==== FUN_1610_7f9e @ 1610:7f9e ==== 
 * signature: undefined2 __stdcall16far FUN_1610_7f9e(undefined4 param_1)
 * body: 1610:7f9e-1610:8132
 */

undefined2 __stdcall16far FUN_1610_7f9e(undefined4 param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  long *plVar6;
  long lVar7;
  byte local_326 [262];
  undefined4 local_220 [65];
  byte local_11a [262];
  undefined4 local_14;
  long local_10;
  int local_c;
  long local_a;
  undefined4 local_6;
  
  local_6 = (ulong)(uint3)local_6;
  local_10 = 0;
  puVar5 = (undefined4 *)FUN_1610_7e9a((int)param_1,(int)((ulong)param_1 >> 0x10));
  local_6 = CONCAT22(local_6._2_2_,(int)((ulong)puVar5 >> 0x10));
  if (puVar5 != (undefined4 *)0x0) {
    if (*(char *)((int)*puVar5 + 2) == '\0') {
      local_6 = CONCAT13(1,(uint3)local_6);
    }
    plVar6 = FUN_1610_8aaa(local_6._3_1_,(undefined4 *)CONCAT22((int)local_6,(undefined4 *)puVar5));
    local_14._2_2_ = (int)((ulong)plVar6 >> 0x10);
    plVar1 = (long *)plVar6;
    if (plVar6 == (long *)0x0) {
      return 0xff94;
    }
    local_a = FUN_1610_81c2(plVar1,local_14._2_2_);
    local_11a[0] = 0;
    local_11a[1] = 0;
    local_6 = 0;
    local_14 = (long *)CONCAT22(local_14._2_2_,plVar1);
    iVar2 = local_c;
    if ((-1 < local_a) && ((0xffff < local_a || ((int)local_a != 0)))) {
      do {
        iVar2 = FUN_1610_8894((int *)0x0,(undefined2 *)CONCAT22(unaff_SS,local_220),0,4,0,local_6,
                              plVar1,(int)((ulong)local_14 >> 0x10));
        lVar7 = FUN_15d8_a1e8(local_220,unaff_SS);
        if (lVar7 == 0) {
          if (local_10 == 3) {
            FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,local_11a),(byte *)0x1628118e);
            goto LAB_1610_810a;
          }
          iVar2 = FUN_1610_8894((int *)0x0,(undefined2 *)CONCAT22(unaff_SS,local_326),0,6,0,local_6,
                                plVar1,(int)((ulong)local_14 >> 0x10));
          if ((iVar2 == 0) && (local_326[0] != 0)) {
            if (0 < local_10) {
              FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,local_11a),(byte *)0x16281195);
            }
            FUN_1608_28c4(0x104,(byte *)CONCAT22(unaff_SS,local_11a),
                          (byte *)CONCAT22(unaff_SS,local_326));
          }
          local_10 = local_10 + 1;
        }
        local_6 = local_6 + 1;
      } while ((long)local_6 < local_a);
    }
    if (iVar2 == 0) {
      if (local_11a[0] == 0xff) {
        pbVar4 = local_11a;
        uVar3 = 0xffff;
        do {
          pbVar4 = pbVar4 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
        } while (*pbVar4 != 0);
        uVar3 = ~uVar3 - 1;
      }
      else {
        uVar3 = (uint)local_11a[0];
      }
      if (uVar3 != 0) {
LAB_1610_810a:
        FUN_15d0_aaa6((byte *)CONCAT22(unaff_SS,local_11a));
        FUN_15d0_9e22((undefined *)0x0,0x6e0a0000);
      }
    }
    FUN_1058_0774(local_14);
  }
  return 0;
}


