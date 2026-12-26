
/* ==== FUN_1298_0b5c @ 1298:0b5c ==== 
 * signature: undefined __stdcall16far FUN_1298_0b5c(undefined4 * param_1, undefined4 param_2, undefined2 param_3)
 * body: 1298:0b5c-1298:0cb4;1298:0cb6-1298:0d8c;1298:0d8e-1298:0e17
 */

void __stdcall16far FUN_1298_0b5c(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  ulong *puVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 in_DX;
  undefined2 extraout_DX;
  int iVar7;
  ulong *puVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  bool bVar11;
  bool bVar12;
  uint *puVar13;
  ulong *local_8;
  int local_4;
  
  *(undefined2 *)*param_1 = param_3;
  *(undefined4 *)((int)*param_1 + 0x2a) = param_2;
  *(undefined2 *)((int)*param_1 + 2) = 0;
  *(undefined2 *)((int)*param_1 + 4) = 0;
  *(undefined4 *)((int)*param_1 + 0xc) = 0;
  *(undefined4 *)((int)*param_1 + 0x10) = 0;
  *(undefined2 *)((int)*param_1 + 0x14) = 0xa800;
  if (1 < *(int *)&DAT_1628_2c38) {
    pbVar1 = (byte *)((int)*param_1 + 0x14);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*(long *)((int)*param_1 + 0x16) != 0) {
    FUN_1080_090a((long *)*(undefined4 *)((int)*param_1 + 0x16));
    in_DX = extraout_DX;
  }
  uVar6 = FUN_1138_03ec();
  uVar10 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar7 = (int)*param_1;
  *(undefined2 *)(iVar7 + 0x16) = uVar6;
  *(undefined2 *)(iVar7 + 0x18) = in_DX;
  local_4 = 0xb6;
  bVar11 = *(undefined4 **)*(undefined4 *)&DAT_1628_2a8c == param_1;
  uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
  bVar12 = *(int *)((int)uVar3 + 0x20) == 4;
  if ((!bVar11) && (bVar12)) {
    local_4 = 0x8d;
  }
  local_8 = FUN_10b0_082c(local_4,0x53595554);
  FUN_1088_0b5a((long *)&local_8,unaff_SS);
  if (((bVar11) && (local_8 != (ulong *)0x0)) && (bVar12)) {
    *(undefined2 *)0x216 = 1;
  }
  if (local_8 == (ulong *)0x0) {
    uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
    FUN_12a0_10c0(0,0x100,(ulong *)*(undefined4 *)((int)uVar3 + 0x2a));
    uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
    puVar4 = (ulong *)*(undefined4 *)((int)uVar3 + 0x2a);
    uVar6 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar8 = (ulong *)puVar4;
  }
  else {
    uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
    FUN_10b0_0b1e((long *)*(undefined4 *)((int)uVar3 + 0x2a));
    uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
    *(undefined4 *)((int)uVar3 + 0x2a) = local_8;
    uVar6 = (undefined2)((ulong)local_8 >> 0x10);
    puVar8 = (ulong *)local_8;
  }
  pbVar1 = (byte *)((int)*puVar8 + 5);
  *pbVar1 = *pbVar1 | 0x80;
  if ((*(undefined4 **)*(undefined4 *)&DAT_1628_2a10 == param_1) && (local_8 != (ulong *)0x0)) {
    uVar6 = (undefined2)(*local_8 >> 0x10);
    iVar7 = (int)*local_8;
    FUN_11f0_0380((int *)CONCAT22(uVar6,(int *)(iVar7 + 8)),*(int *)(iVar7 + 6),0);
  }
  *(undefined2 *)((int)*param_1 + 10) = 3;
  puVar13 = FUN_1130_05c4(7);
  uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar7 = (int)*param_1;
  *(undefined2 *)(iVar7 + 6) = (uint *)puVar13;
  *(undefined2 *)(iVar7 + 8) = (int)((ulong)puVar13 >> 0x10);
  if (*(long *)((int)*param_1 + 6) != 0) {
    uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar7 = (int)*param_1;
    FUN_1188_01be(*(undefined2 *)(iVar7 + 10),(ulong *)*(undefined4 *)(iVar7 + 6),
                  (int *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x16) + 0x2a));
  }
  uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x16);
  if (*(int *)((int)uVar3 + 0x20) < 9) {
    if (*(int *)&DAT_1628_0f00 == 0) {
      *(undefined2 *)((int)*param_1 + 4) = 1;
    }
  }
  else {
    *(undefined2 *)((int)*param_1 + 4) = 2;
  }
  *(undefined4 *)((int)*param_1 + 0x1a) = 0;
  uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar9 = (int)*param_1;
  piVar5 = (int *)*(undefined4 *)(iVar9 + 0x16);
  iVar7 = *piVar5;
  iVar2 = ((int *)piVar5)[1];
  *(undefined4 *)(iVar9 + 0x22) = *(undefined4 *)(iVar7 + 6);
  *(undefined4 *)(iVar9 + 0x26) = *(undefined4 *)(iVar7 + 10);
  *(undefined2 *)((int)*param_1 + 0x2e) = 0;
  *(undefined2 *)((int)*param_1 + 0x30) = 0;
  *(undefined4 *)((int)*param_1 + 0x32) = 0;
  *(undefined4 *)((int)*param_1 + 0x36) = 0;
  *(undefined4 *)((int)*param_1 + 0x3a) = 0;
  return;
}


