
/* ==== FUN_15c8_9ac0 @ 15c8:9ac0 ==== 
 * signature: undefined4 * __stdcall16far FUN_15c8_9ac0(undefined4 * param_1, undefined4 * param_2)
 * body: 15c8:9ac0-15c8:9e16
 */

undefined4 * __stdcall16far FUN_15c8_9ac0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  undefined2 unaff_SS;
  int *local_40 [2];
  long local_38;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  long local_6;
  
  puVar2 = FUN_1010_0024(&local_e,0);
  local_26 = *puVar2;
  local_12 = 0;
  local_1e = local_26;
  FUN_15c8_93c8();
  local_6 = 0;
  local_a = FUN_10c8_06ee((undefined4 *)((undefined4 *)param_1)[1]);
  if ((-1 < local_a) && ((0 < (int)((ulong)local_a >> 0x10) || ((int)local_a != 0)))) {
    do {
      FUN_1388_02a4((undefined4 *)CONCAT22(unaff_SS,&local_2e),
                    (undefined4 *)CONCAT22(unaff_SS,&local_2a),
                    (undefined4 *)CONCAT22(unaff_SS,&local_1a),(int)local_6,
                    (int)((ulong)local_6 >> 0x10),(int *)((undefined4 *)param_1)[1]);
      puVar2 = FUN_1010_0000(&local_e,(int)local_1a,(int)((ulong)local_1a >> 0x10));
      local_1e = *puVar2;
      local_16 = local_1e;
      if (*(char *)((undefined4 *)param_1 + 4) == '\0') {
        cVar1 = FUN_15c8_9442(local_1e);
        if (cVar1 == '\0') break;
      }
      else {
        FUN_15c8_99fe(CONCAT22(*(undefined2 *)((int)puVar2 + 2),(int)local_1e));
      }
      local_12 = local_6;
      local_26 = local_16;
      local_6 = local_6 + 1;
    } while (local_6 < local_a);
  }
  FUN_15c8_9432();
  uVar8 = (ulong)(local_a - local_12) >> 0x10;
  if (local_a - local_12 == 1) {
    if (*(int *)((undefined4 *)param_1 + 3) != 0) {
      uVar3 = FUN_15c8_967c(*(undefined1 *)((undefined4 *)param_1 + 4),100,(long *)local_40,unaff_SS
                           );
      if ((char)uVar3 != '\0') {
        local_6 = 0;
        if ((-1 < local_a) && ((0 < local_a._2_2_ || ((int)local_a != 0)))) {
          do {
            uVar7 = (uint)uVar8;
            FUN_1388_02a4((undefined4 *)CONCAT22(unaff_SS,&local_2e),
                          (undefined4 *)CONCAT22(unaff_SS,&local_2a),
                          (undefined4 *)CONCAT22(unaff_SS,&local_1a),(int)local_6,
                          (int)((ulong)local_6 >> 0x10),(int *)((undefined4 *)param_1)[1]);
            puVar2 = FUN_1010_0000(&local_22,(int)local_1a,(int)((ulong)local_1a >> 0x10));
            local_1e = *puVar2;
            local_16 = local_1e;
            uVar3 = FUN_1010_0052(local_1e);
            uVar8 = (ulong)(uVar7 | uVar3);
            local_e._2_2_ = uVar7;
            if (((uVar7 | uVar3) != 0) && (*(char *)(uVar3 + 0xe) == '\x02')) {
              uVar4 = FUN_15c8_96ec((int)local_16,(int)((ulong)local_16 >> 0x10),
                                    *(undefined4 *)(uVar3 + 0x14),
                                    (int **)CONCAT22(unaff_SS,local_40));
              if ((char)uVar4 == '\0') break;
            }
            local_6 = local_6 + 1;
          } while (local_6 < local_a);
        }
        FUN_1120_022c(local_40[0],(int *)(int *)*param_1,(int)((ulong)*param_1 >> 0x10),local_40[0])
        ;
        iVar5 = FUN_1120_0188((undefined4 *)(int *)local_40[0],(int)((ulong)local_40[0] >> 0x10));
        if (iVar5 == 0) {
          FUN_15c8_9ac0((int **)CONCAT22(unaff_SS,local_40),
                        (undefined4 *)CONCAT22(unaff_SS,&local_1e));
          ((undefined4 *)param_1)[2] = ((undefined4 *)param_1)[2] + local_38;
        }
        FUN_15c8_9648((long *)local_40,unaff_SS);
      }
    }
    if (*(int *)((int)(undefined4 *)param_1 + 0xe) != 0) {
      local_6 = 0;
      if ((-1 < local_a) && ((0 < local_a._2_2_ || ((int)local_a != 0)))) {
        do {
          FUN_1388_02a4((undefined4 *)CONCAT22(unaff_SS,&local_2e),
                        (undefined4 *)CONCAT22(unaff_SS,&local_2a),
                        (undefined4 *)CONCAT22(unaff_SS,&local_1a),(int)local_6,
                        (int)((ulong)local_6 >> 0x10),(int *)((undefined4 *)param_1)[1]);
          puVar2 = FUN_1010_0000(&local_e,(int)local_1a,(int)((ulong)local_1a >> 0x10));
          local_1e = *puVar2;
          iVar5 = *(int *)((int)puVar2 + 2);
          iVar10 = (int)local_1e;
          local_16 = local_1e;
          if (0 < iVar10) {
            uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
            iVar9 = (int)*(undefined4 *)*DAT_1628_2592;
            if (((iVar10 <= *(int *)(iVar9 + 8)) && (0 < iVar5)) &&
               (iVar5 <= *(int *)((int)*DAT_1628_0bea + *(int *)(iVar10 * 0x18 + iVar9 + 8) * 0x168
                                 + 0xe))) {
              iVar5 = FUN_1040_058e(10,CONCAT22(iVar5,iVar10));
              if (iVar5 != 0) {
                iVar5 = FUN_13a8_07f8((int)*(undefined4 *)0x4660,
                                      (int)((ulong)*(undefined4 *)0x4660 >> 0x10),local_16);
                if (iVar5 != 0) break;
              }
            }
          }
          local_6 = local_6 + 1;
        } while (local_6 < local_a);
      }
    }
  }
  if (local_a <= local_12) {
    local_12 = CONCAT22(local_a._2_2_ - (uint)((int)local_a == 0),(int)local_a + -1);
  }
  local_6 = 0;
  if (-1 < local_12) {
    lVar6 = local_12 + 1;
    local_a._2_2_ = (int)((ulong)lVar6 >> 0x10);
    iVar5 = (int)lVar6;
    iVar10 = local_a._2_2_ + -1 + (uint)(iVar5 != 0);
    local_a = lVar6;
    do {
      do {
        FUN_1388_02a4((undefined4 *)CONCAT22(unaff_SS,&local_2e),
                      (undefined4 *)CONCAT22(unaff_SS,&local_2a),
                      (undefined4 *)CONCAT22(unaff_SS,&local_1a),(int)local_6,
                      (int)((ulong)local_6 >> 0x10),(int *)((undefined4 *)param_1)[1]);
        puVar2 = FUN_1010_0000(&local_e,(int)local_1a,(int)((ulong)local_1a >> 0x10));
        local_1e = *puVar2;
        local_16 = local_1e;
        FUN_15c8_957a(local_1e);
        local_6 = local_6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
  }
  *param_2 = local_26;
  return (undefined4 *)param_2;
}


