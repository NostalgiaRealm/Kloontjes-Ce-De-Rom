
/* ==== FUN_1610_9138 @ 1610:9138 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_9138(ulong * param_1, int param_2, undefined4 param_3)
 * body: 1610:9138-1610:934e
 */

undefined4 __stdcall16far FUN_1610_9138(ulong *param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint in_DX;
  uint uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  long lVar9;
  ulong local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  uint local_a;
  undefined2 local_6;
  char local_4;
  char local_3;
  
  local_18 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_3 = '\0';
  local_4 = '\0';
  local_a = FUN_1600_39dc(param_3,1,0,(undefined4 **)CONCAT22(unaff_SS,&local_18));
  lVar7 = CONCAT22(in_DX,local_a);
  local_a = in_DX | local_a;
  if (local_a == 0) {
    iVar3 = FUN_1600_39dc((ulong *)CONCAT22(param_2,param_1),1,1,
                          (undefined4 **)CONCAT22(unaff_SS,&local_10));
    lVar7 = CONCAT22(local_a,iVar3);
    if (local_a == 0 && iVar3 == 0) {
      puVar1 = (undefined2 *)((int)*local_18 + 0xc);
      lVar7 = (*(code *)*puVar1)((uint *)&UINT_1628_1600,(undefined4 *)local_18,
                                 (int)((ulong)local_18 >> 0x10),0,0);
      local_a = (uint)((ulong)lVar7 >> 0x10);
      if (lVar7 == 0) {
        local_3 = '\x01';
        puVar1 = (undefined2 *)((int)*local_10 + 0xc);
        lVar7 = (*(code *)*puVar1)((uint *)&UINT_1628_1600,(undefined4 *)local_10,
                                   (int)((ulong)local_10 >> 0x10),2,0);
        local_a = (uint)((ulong)lVar7 >> 0x10);
        uVar6 = local_a | (uint)lVar7;
        if (uVar6 == 0) {
          local_4 = '\x01';
          piVar4 = (int *)FUN_12d0_0c52();
          uVar5 = FUN_1580_0e90((undefined2 *)&local_14,unaff_SS,0x2a46,(uint *)&UINT_1628_1620,
                                (uint *)&DAT_1628_2c36,(uint *)&UINT_1628_1620,
                                (int *)CONCAT22(uVar6,piVar4));
          lVar7 = CONCAT22(uVar6,uVar5);
          if (uVar6 == 0 && uVar5 == 0) {
            puVar1 = (undefined2 *)((int)*local_14 + 0xc);
            local_a = uVar6;
            lVar7 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_14,
                                       (int)((ulong)local_14 >> 0x10),local_18,0,local_10);
            local_a = (uint)((ulong)lVar7 >> 0x10);
            if (lVar7 == 0) {
              do {
                puVar1 = (undefined2 *)((int)*local_14 + 0x10);
                lVar7 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_14,
                                           (int)((ulong)local_14 >> 0x10),local_18,local_10);
                local_a = (uint)((ulong)lVar7 >> 0x10);
              } while (lVar7 == 0);
              if (lVar7 == -0x7ffbfbb4) {
                puVar1 = (undefined2 *)((int)*local_14 + 0x14);
                lVar7 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_14,
                                           (int)((ulong)local_14 >> 0x10),local_18,local_10);
              }
              else {
                puVar1 = (undefined2 *)((int)*local_14 + 0x18);
                (*(code *)*puVar1)();
                lVar7 = CONCAT22(local_a,(int)lVar7);
              }
              local_a = (uint)((ulong)lVar7 >> 0x10);
              if (lVar7 == 0) {
                puVar1 = (undefined2 *)((int)*local_10 + 0x20);
                uVar8 = (*(code *)*puVar1)();
                local_a = (uint)((ulong)uVar8 >> 0x10);
                FUN_1078_02d4(1,local_1c,param_1,param_2);
                lVar7 = CONCAT22(local_a,(int)uVar8);
              }
            }
          }
        }
      }
    }
  }
  local_a = (uint)((ulong)lVar7 >> 0x10);
  lVar2 = lVar7;
  if (local_3 != '\0') {
    puVar1 = (undefined2 *)((int)*local_18 + 0x10);
    lVar9 = (*(code *)*puVar1)();
    local_6 = (undefined2)((ulong)lVar9 >> 0x10);
    lVar2 = CONCAT22(local_a,(int)lVar7);
    if (local_a == 0 && (int)lVar7 == 0) {
      lVar2 = lVar9;
    }
  }
  local_a = (uint)((ulong)lVar2 >> 0x10);
  lVar7 = lVar2;
  if (local_4 != '\0') {
    puVar1 = (undefined2 *)((int)*local_10 + 0x10);
    lVar9 = (*(code *)*puVar1)();
    local_6 = (undefined2)((ulong)lVar9 >> 0x10);
    lVar7 = CONCAT22(local_a,(int)lVar2);
    if (local_a == 0 && (int)lVar2 == 0) {
      lVar7 = lVar9;
    }
  }
  local_a = (uint)((ulong)lVar7 >> 0x10);
  if (local_18 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_18 + 8);
    (*(code *)*puVar1)();
  }
  if (local_14 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_14 + 8);
    (*(code *)*puVar1)();
  }
  if (local_10 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_10 + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_a,(int)lVar7);
}


