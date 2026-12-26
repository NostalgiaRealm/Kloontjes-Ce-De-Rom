
/* ==== FUN_15d0_0ad4 @ 15d0:0ad4 ==== 
 * signature: ulong * __stdcall16far FUN_15d0_0ad4(long param_1, undefined4 param_2)
 * body: 15d0:0ad4-15d0:0b58;15d0:0b5a-15d0:0c4e;15d0:0c50-15d0:0c95
 */

ulong * __stdcall16far FUN_15d0_0ad4(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  int iVar6;
  undefined2 *unaff_CS;
  bool bVar7;
  int iVar8;
  undefined2 uVar9;
  int local_14;
  undefined2 *local_e;
  ulong *local_a;
  
  local_a = (ulong *)0x0;
  iVar8 = (int)param_2;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_15d0_0248(iVar8,uVar9);
  uVar5 = extraout_DX;
  local_14 = FUN_15d0_05ea(4,param_1,iVar8,uVar9);
  if (local_14 == 0) {
    puVar4 = (undefined4 *)FUN_15d0_00b6(param_1,iVar8,uVar9);
    local_a = (ulong *)puVar4[4];
    if (((local_a == (ulong *)0x0) || (*local_a == 0)) && (puVar4[2] != -1)) {
      if (*(long *)(iVar8 + 0xe) == 0) {
        local_14 = 0xca;
      }
      else {
        uVar1 = puVar4[2];
        uVar2 = puVar4[1];
        local_e = (undefined2 *)FUN_15d0_0472((uint)*puVar4,(int)((ulong)*puVar4 >> 0x10));
        if (local_a == (ulong *)0x0) {
          puVar3 = (undefined2 *)local_e;
          local_a = (ulong *)(*(code *)*puVar3)();
          bVar7 = local_a == (ulong *)0x0;
        }
        else {
          unaff_CS = (undefined2 *)&DAT_1628_1120;
          local_a = FUN_1120_0a66(uVar2,(ulong *)local_a,(int)((ulong)local_a >> 0x10));
          iVar6 = (int)((ulong)local_a >> 0x10);
          if (iVar6 == 0 && (ulong *)local_a == (ulong *)0x0) {
            puVar4[4] = 0;
          }
          bVar7 = iVar6 == 0 && (ulong *)local_a == (ulong *)0x0;
        }
        if (bVar7) {
          local_14 = DAT_1628_11b2;
          if (DAT_1628_11b2 == 0) {
            local_14 = 0xd1;
          }
        }
        else {
          puVar3 = (undefined2 *)local_e + 6;
          local_14 = (*(code *)*puVar3)(unaff_CS,uVar1,uVar2,param_1,local_a,param_2);
          if (local_14 == 0) {
            if ((*(byte *)(puVar4 + 3) & 2) != 0) {
              FUN_11c8_0042((int)(ulong *)local_a,(int)((ulong)local_a >> 0x10));
            }
            puVar4[4] = local_a;
            FUN_15d0_1d06(uVar2 + 8,iVar8,uVar9);
          }
        }
      }
    }
  }
  if (local_14 != 0) {
    if ((local_a != (ulong *)0x0) && (local_e != (undefined2 *)0x0)) {
      (*(code *)((undefined2 *)local_e)[2])();
    }
    local_a._0_2_ = (ulong *)0x0;
  }
  *(int *)(iVar8 + 0x80) = local_14;
  FUN_15d0_027e(iVar8,uVar9);
  return (ulong *)local_a;
}


