
/* ==== FUN_11f8_060c @ 11f8:060c ==== 
 * signature: undefined2 __stdcall16far FUN_11f8_060c(undefined4 param_1)
 * body: 11f8:060c-11f8:0654;11f8:0656-11f8:0742;11f8:0744-11f8:094e
 */

undefined2 __stdcall16far FUN_11f8_060c(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined3 extraout_var;
  ulong uVar9;
  undefined2 in_DX;
  int iVar10;
  undefined4 *puVar11;
  uint *unaff_SS;
  uint *puVar12;
  undefined4 local_83a;
  undefined2 local_836 [4];
  int local_82e [1024];
  undefined4 local_2e;
  undefined4 local_2a;
  undefined2 local_26;
  undefined4 *local_24;
  undefined2 local_22;
  undefined4 *local_20;
  int local_1c;
  int local_1a;
  uint local_18;
  char local_15;
  long local_14;
  int local_10;
  undefined4 local_e;
  int *local_a;
  undefined2 uVar13;
  int local_6;
  
  puVar12 = (uint *)&UINT_1628_1628;
  uVar5 = FUN_1018_03bc();
  local_2a = CONCAT22(in_DX,uVar5);
  local_e = local_e & 0xffffff;
  local_15 = '\x01';
  puVar11 = (undefined4 *)*(undefined2 *)((int)param_1 + 4);
  local_22 = *(undefined2 *)((int)param_1 + 6);
  if (*(char *)((int)*puVar11 + 0x16) == '\0') {
    uVar5 = (undefined2)((ulong)*puVar11 >> 0x10);
    iVar10 = (int)*puVar11;
    puVar6 = (undefined4 *)*(int *)(iVar10 + 0x12);
    iVar10 = *(int *)(iVar10 + 0x14);
  }
  else {
    uVar5 = (undefined2)((ulong)*puVar11 >> 0x10);
    iVar10 = (int)*puVar11;
    puVar6 = (undefined4 *)*(int *)(iVar10 + 10);
    iVar10 = *(int *)(iVar10 + 0xc);
  }
  local_2e = (undefined4 *)CONCAT22(iVar10,puVar6);
  cVar4 = FUN_15f8_f7ca((int)puVar6,iVar10,(int)param_1,param_1._2_2_);
  uVar9 = CONCAT31(extraout_var,cVar4);
  if (cVar4 != '\0') {
    FUN_15f8_f86e(local_2e,param_1);
    local_18 = *(uint *)((int)*local_2e + 6);
    *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + -1;
    local_14 = 0;
    DAT_1628_0b0a = 1;
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(local_22,puVar11));
    local_1c = 1;
    if (0 < *(int *)((int)*puVar11 + 0x4e)) {
      local_1a = 4;
      do {
        uVar5 = (undefined2)((ulong)*puVar11 >> 0x10);
        iVar10 = (int)*puVar11 + local_1a;
        puVar6 = (undefined4 *)*(int *)(iVar10 + 0x32);
        iVar10 = *(int *)(iVar10 + 0x34);
        local_24 = puVar11;
        if (iVar10 != 0 || puVar6 != (undefined4 *)0x0) {
          local_83a = (undefined4 *)CONCAT22(iVar10,puVar6);
          FUN_1018_0392((undefined4 *)CONCAT22(iVar10,puVar6));
          uVar3 = *(undefined4 *)*(undefined4 *)((int)*local_83a + 0x16);
          local_20 = (undefined4 *)*(undefined4 *)((int)uVar3 + 0x2a);
          if (local_14 == 0) {
            local_14 = *(long *)*local_20;
          }
          local_24 = puVar11;
          if (0 < *(int *)((int)param_1 + 0x10)) {
            if (local_e._3_1_ == '\0') {
              FUN_1120_0a98(*(long *)((int)*puVar11 + 6),(undefined2 *)CONCAT22(unaff_SS,local_836),
                            (undefined2 *)*local_20);
              piVar7 = local_82e;
              _local_a = (int *)CONCAT22(unaff_SS,local_a);
              iVar10 = (int)*local_2e + 8;
              local_e = CONCAT22((int)((ulong)*local_2e >> 0x10),iVar10);
              uVar3 = *(undefined4 *)*(undefined4 *)((int)*puVar11 + 0xe);
              local_6 = (int)uVar3;
              local_26 = 0;
              local_24 = puVar11;
              if (-1 < (int)local_18) {
                local_10 = local_18 + 1;
                _local_a = (int *)CONCAT22(unaff_SS,piVar7);
                do {
                  local_6 = local_6 + 8;
                  FUN_1210_001e(iVar10,(int)(local_e >> 0x10),local_6,(int)((ulong)uVar3 >> 0x10),
                                (int)piVar7,(int)((ulong)_local_a >> 0x10));
                  piVar7 = piVar7 + 4;
                  iVar10 = iVar10 + 8;
                  local_10 = local_10 + -1;
                } while (local_10 != 0);
              }
              local_e = CONCAT13(1,(undefined3)local_e);
            }
            puVar11 = local_24;
            FUN_15f8_f45e((int)*(undefined4 *)((int)param_1 + 8),
                          (int)((ulong)*(undefined4 *)((int)param_1 + 8) >> 0x10),
                          (int *)CONCAT22(unaff_SS,local_82e),(ulong)local_18);
            *(undefined1 *)((int)param_1 + 0x12) = 0;
            piVar2 = (int *)*local_20;
            uVar5 = *(undefined2 *)((int)(undefined4 *)local_20 + 2);
            piVar7 = (int *)piVar2;
            if (((piVar7[local_18 * 4 + 5] != 0) || (piVar7[local_18 * 4 + 6] != 0)) ||
               (piVar7[local_18 * 4 + 7] != 0)) {
              *(undefined1 *)((int)param_1 + 0x12) = 1;
            }
            uVar13 = (undefined2)((ulong)piVar2 >> 0x10);
            _local_a = piVar2;
            if (((piVar7[5] != -1) || (piVar7[6] != -1)) || (piVar2 = piVar7 + 7, *piVar2 != -1)) {
              *(undefined1 *)((int)param_1 + 0x12) = 1;
            }
          }
          *(undefined1 *)((int)param_1 + 0xd) = 1;
          if (*(int *)((int)param_1 + 0x10) < 1) {
            *(undefined2 *)((int)param_1 + 0x10) = 0;
            FUN_15f8_f45e((int)*(undefined4 *)((int)param_1 + 8),
                          (int)((ulong)*(undefined4 *)((int)param_1 + 8) >> 0x10),
                          (int *)CONCAT22((int)((ulong)*local_2e >> 0x10),
                                          (int *)((int)*local_2e + 8)),(ulong)local_18);
            if (*(char *)((int)*puVar11 + 0x16) != '\0') {
              *(undefined1 *)((int)*puVar11 + 0x16) = 0;
              if (*(int *)*puVar11 == 2) {
                local_15 = '\x01';
              }
              else {
                local_15 = '\0';
                uVar5 = (undefined2)((ulong)*puVar11 >> 0x10);
                iVar10 = (int)*puVar11;
                FUN_15f8_fcbe(*(int *)(iVar10 + 2),(undefined4 *)*(undefined4 *)(iVar10 + 0x12),
                              param_1);
              }
            }
          }
          else {
            local_15 = '\0';
          }
          FUN_15f8_fc7e((int)param_1,param_1._2_2_,local_14);
          puVar12 = unaff_SS;
        }
        local_1a = local_1a + 4;
        local_1c = local_1c + 1;
        puVar1 = puVar11;
        puVar11 = local_24;
      } while (local_1c <= *(int *)((int)*puVar1 + 0x4e));
    }
    FUN_1010_0404();
    uVar8 = FUN_1018_0392(local_2a);
    uVar9 = (ulong)uVar8;
  }
  if ((*(char *)&DAT_1628_0b09 != '\0') && (local_15 != '\0')) {
    *(undefined1 *)&DAT_1628_0b09 = 0;
    uVar8 = FUN_1018_11e6(5);
    uVar9 = (ulong)uVar8;
  }
  return (int)CONCAT31((int3)(uVar9 >> 8),local_15);
}


