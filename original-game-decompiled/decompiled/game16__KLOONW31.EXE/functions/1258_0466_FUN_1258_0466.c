
/* ==== FUN_1258_0466 @ 1258:0466 ==== 
 * signature: undefined2 __stdcall16far FUN_1258_0466(undefined4 param_1)
 * body: 1258:0466-1258:0606;1258:0608-1258:0648;1258:064a-1258:06a8
 */

undefined2 __stdcall16far FUN_1258_0466(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined3 extraout_var;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  int local_82a [4];
  undefined2 local_822 [4];
  int local_81a [1020];
  undefined4 local_22;
  char local_1d;
  int local_1c;
  int local_1a;
  int local_18;
  ulong local_16;
  undefined2 local_10;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1d = '\x01';
  puVar9 = (undefined4 *)*(undefined4 *)((int)param_1 + 4);
  puVar10 = (undefined4 *)puVar9;
  local_a = (undefined4 *)CONCAT22((int)((ulong)puVar9 >> 0x10),(undefined4 *)local_a);
  uVar2 = *(undefined4 *)((int)*puVar9 + 0x12);
  cVar3 = FUN_15f8_f7ca((int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)param_1,param_1._2_2_);
  puVar9 = (undefined4 *)CONCAT31(extraout_var,cVar3);
  if (cVar3 != '\0') {
    FUN_15f8_f86e((undefined4 *)*(undefined4 *)((int)*puVar10 + 0x12),param_1);
    puVar9 = (undefined4 *)*puVar10;
    uVar12 = *(undefined2 *)((int)puVar10 + 2);
    local_1c = (*(int *)((undefined4 *)puVar9 + 0xd) - *(int *)((int)(undefined4 *)puVar9 + 0x32)) +
               1;
    local_6 = puVar9;
    if (1 < local_1c) {
      local_16 = (ulong)(uint)(local_1c * 8);
      FUN_1018_03bc();
      local_6 = (undefined4 *)((ulong)local_6 & 0xffffff);
      *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + -1;
      if (0 < *(int *)((int)param_1 + 0x10)) {
        local_1d = '\0';
      }
      *(undefined1 *)((int)param_1 + 0xd) = 1;
      uVar4 = FUN_1018_03bc();
      local_22 = CONCAT22(uVar12,uVar4);
      local_1a = 1;
      if (*(int *)((int)*puVar10 + 0x4e) < 1) {
        local_a = (undefined4 *)CONCAT22(local_a._2_2_,puVar10);
      }
      else {
        local_18 = 4;
        local_a = (undefined4 *)CONCAT22(local_a._2_2_,puVar10);
        do {
          local_6 = (undefined4 *)*(long *)((int)*puVar10 + local_18 + 0x32);
          if (local_6 != (undefined4 *)0x0) {
            FUN_1018_0392(local_6);
            uVar2 = *(undefined4 *)*(undefined4 *)((int)*local_6 + 0x16);
            uVar12 = (undefined2)((ulong)uVar2 >> 0x10);
            iVar11 = (int)uVar2;
            piVar6 = (int *)*(int *)(iVar11 + 0x2a);
            local_10 = *(undefined2 *)(iVar11 + 0x2c);
            if (local_e == 0) {
              local_e = **(long **)piVar6;
            }
            FUN_1120_0a98(8,(int *)CONCAT22(unaff_SS,local_82a),
                          (undefined2 *)
                          CONCAT22(piVar6[1],
                                   (undefined2 *)(*(int *)((int)*puVar10 + 0x34) * 8 + *piVar6 + 8))
                         );
            puVar5 = (undefined4 *)(*(int *)((int)*puVar10 + 0x32) * 8 + *piVar6 + 8);
            local_6 = (undefined4 *)CONCAT22(piVar6[1],puVar5);
            FUN_1120_0a98(local_16,(undefined2 *)CONCAT22(unaff_SS,local_822),
                          (undefined2 *)CONCAT22(piVar6[1],puVar5));
            FUN_1120_0a98(8,(undefined2 *)
                            CONCAT22(unaff_SS,(undefined2 *)((int)local_822 + (int)local_16)),
                          (undefined2 *)local_6);
            if (*(char *)((int)*puVar10 + 0x17) == '\0') {
              iVar11 = *(int *)((int)*puVar10 + 0x32);
              piVar6 = local_81a;
            }
            else {
              iVar11 = *(int *)((int)*puVar10 + 0x32);
              piVar6 = local_82a;
            }
            FUN_11f0_0380((int *)CONCAT22(unaff_SS,piVar6),local_1c + -1,iVar11);
            FUN_15f8_fc7e((int)param_1,param_1._2_2_,local_e);
          }
          local_18 = local_18 + 4;
          local_1a = local_1a + 1;
        } while (local_1a <= *(int *)((int)*puVar10 + 0x4e));
      }
      uVar7 = FUN_1018_0392(local_22);
      puVar9 = (undefined4 *)(ulong)uVar7;
      uVar12 = (undefined2)((ulong)*local_a >> 0x10);
      iVar11 = (int)*local_a;
      local_6 = (undefined4 *)CONCAT22(uVar12,(undefined4 *)local_6);
      if (*(char *)(iVar11 + 0x16) != '\0') {
        piVar1 = (int *)(iVar11 + 2);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          iVar8 = *(int *)(iVar11 + 0x34) - *(int *)(iVar11 + 0x32);
          *(int *)(iVar11 + 2) = iVar8;
          bVar13 = *(char *)(iVar11 + 0x17) == '\0';
          puVar9 = (undefined4 *)(ulong)CONCAT11((char)((uint)iVar8 >> 8),bVar13);
          *(bool *)(iVar11 + 0x17) = bVar13;
        }
      }
    }
  }
  if ((DAT_1628_0b09 != '\0') && (local_1d != '\0')) {
    DAT_1628_0b09 = '\0';
    uVar7 = FUN_1018_11e6(5);
    puVar9 = (undefined4 *)(ulong)uVar7;
  }
  return (int)CONCAT31((int3)((ulong)puVar9 >> 8),local_1d);
}


