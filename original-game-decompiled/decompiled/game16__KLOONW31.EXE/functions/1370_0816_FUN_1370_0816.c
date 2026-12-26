
/* ==== FUN_1370_0816 @ 1370:0816 ==== 
 * signature: undefined __stdcall16far FUN_1370_0816(undefined4 * param_1)
 * body: 1370:0816-1370:086a;1370:086c-1370:0870;1370:0872-1370:0876;1370:0878-1370:0a4c
 */

void __stdcall16far FUN_1370_0816(undefined4 *param_1)

{
  uint *puVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int *piVar11;
  int local_22;
  uint uStack_20;
  long local_1a;
  long *local_16;
  long local_12;
  undefined4 local_e;
  int *local_a;
  int local_8;
  undefined4 local_6;
  
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0;
  local_6._2_2_ = 1;
  uVar3 = *(undefined2 *)(undefined4 *)&DAT_1628_0fce;
  uVar4 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_0fce + 2);
  iVar8 = (int)((ulong)param_1 >> 0x10);
  piVar9 = local_a;
  if ((param_1 != (undefined4 *)0x0) &&
     (uVar5 = FUN_1128_0000((int)(undefined4 *)param_1,iVar8), (uVar5 & 0x20) != 0)) {
    piVar11 = FUN_10e0_01e6((int *)CONCAT22(unaff_SS,&local_16),param_1);
    local_8 = (int)((ulong)piVar11 >> 0x10);
    piVar9 = (int *)piVar11;
    iVar7 = local_6._2_2_;
    if (local_8 != 0 || piVar9 != (int *)0x0) goto LAB_1370_0884;
  }
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0xff40;
  iVar7 = -1;
LAB_1370_0884:
  if ((iVar7 == 1) && ((piVar9[3] & 0x200U) == 0)) {
    iVar7 = 0;
  }
  if ((iVar7 == 0) && (*(int *)((int)*(undefined4 *)&DAT_1628_0fce + 0x196) != 0)) {
    iVar7 = -1;
    *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0xff39;
  }
  if (iVar7 == 1) {
    local_6 = FUN_1010_010a((int)(undefined4 *)param_1,iVar8);
    local_e = *(long *)((int)*(undefined4 *)&DAT_1628_0fce + 0x18c);
    if (((piVar9[3] & 0xffU) != 0) || (piVar9[2] != 0)) {
      local_12 = FUN_10d8_0dd2((int *)CONCAT22(local_8,piVar9));
      iVar8 = (int)((ulong)local_12 >> 0x10);
      if ((local_6._2_2_ <= iVar8) &&
         (((local_6._2_2_ < iVar8 || ((uint)local_6 <= (uint)local_12)) &&
          (uVar10 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10),
          iVar8 = (int)*(undefined4 *)&DAT_1628_0fce, puVar1 = (uint *)(iVar8 + 0x198),
          local_e = CONCAT22((piVar9[3] & 0xffU) + *(int *)(iVar8 + 0x19a) +
                             (uint)CARRY2(piVar9[2],*puVar1),piVar9[2] + *puVar1),
          local_6 < local_12)))) {
        *(byte *)((int)piVar9 + 7) = *(byte *)((int)piVar9 + 7) | 0x80;
      }
    }
    uVar10 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
    iVar8 = (int)*(undefined4 *)&DAT_1628_0fce;
    FUN_1220_0540(0,*(long *)(iVar8 + 0x1b2) + local_e,*(int *)(iVar8 + 0x8a));
    local_1a = local_6;
    FUN_1148_190e((undefined1 *)&local_1a,unaff_SS);
    FUN_15e8_050c(4,(long *)CONCAT22(unaff_SS,&local_1a),
                  *(int *)((int)*(undefined4 *)&DAT_1628_0fce + 0x8a));
    FUN_10d8_052c((byte *)*param_1,local_6,*piVar9,*local_16,0);
    FUN_15e8_050c(local_6,*param_1,*(int *)((int)*(undefined4 *)&DAT_1628_0fce + 0x8a));
    FUN_10d8_052c((byte *)*param_1,local_6,*piVar9,*local_16,1);
    lVar6 = local_e - *(long *)((int)*(undefined4 *)&DAT_1628_0fce + 0x198);
    uVar5 = piVar9[3];
    uStack_20 = (uint)((ulong)lVar6 >> 0x10);
    local_22 = (int)lVar6;
    piVar9[2] = local_22;
    piVar9[3] = uVar5 & 0xfd00 | uStack_20;
    uVar10 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
    iVar8 = (int)*(undefined4 *)&DAT_1628_0fce;
    if (*(long *)(iVar8 + 0x18c) == local_e) {
      plVar2 = (long *)(iVar8 + 0x18c);
      *plVar2 = *plVar2 + local_6 + 4;
      uVar10 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
      iVar8 = (int)*(undefined4 *)&DAT_1628_0fce;
      if (*(long *)(iVar8 + 400) < *(long *)(iVar8 + 0x18c)) {
        *(undefined4 *)(iVar8 + 400) = *(undefined4 *)(iVar8 + 0x18c);
      }
    }
  }
  *(undefined2 *)(undefined4 *)&DAT_1628_0fce = uVar3;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_0fce + 2) = uVar4;
  return;
}


