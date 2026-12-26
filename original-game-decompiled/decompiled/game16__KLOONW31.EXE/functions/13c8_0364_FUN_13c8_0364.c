
/* ==== FUN_13c8_0364 @ 13c8:0364 ==== 
 * signature: undefined __stdcall16far FUN_13c8_0364(int param_1)
 * body: 13c8:0364-13c8:04ce;13c8:04d0-13c8:062c
 */

void __stdcall16far FUN_13c8_0364(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  long *plVar5;
  int iVar6;
  uint *puVar7;
  undefined2 extraout_DX;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 local_2e [3];
  long local_20;
  long local_1c;
  uint local_18 [2];
  long local_14;
  long local_10;
  uint local_c;
  uint *local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar8 = param_1 * 0x18;
  FUN_15c0_d736(*(int *)(iVar8 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 + *DAT_1628_0bea +
                -0x154,((int *)DAT_1628_0bea)[1]);
  uVar11 = extraout_DX;
  puVar4 = FUN_1158_0000(1,6,0x1a);
  local_1c = *(long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar8 + 8) * 0x168 +
                       *DAT_1628_0bea + -0x1a);
  local_8 = uVar11;
  FUN_15c0_dad2(DAT_1628_2592,param_1,local_1c,(uint *)CONCAT22(uVar11,puVar4),local_2e,unaff_SS);
  plVar5 = FUN_1188_0476(&local_6,param_1);
  local_20 = *plVar5;
  iVar10 = *(int *)((int)plVar5 + 2);
  puVar3 = puVar4;
  puVar7 = local_a;
  while (local_a = puVar3, local_10 = local_20, iVar10 != 0) {
    iVar6 = FUN_1010_0052(local_20);
    local_6 = CONCAT22(iVar10,iVar6);
    uVar11 = (undefined2)((ulong)DAT_1628_0bea >> 0x10);
    if (*(char *)(iVar6 + 0xe) == '\x01') {
      if (((*(int *)(iVar6 + 0x1c) < 0) && (*(byte *)(iVar6 + 0x33) < 9)) &&
         ((*(int *)(iVar6 + 0x34) != -1 || (0 < *(int *)(iVar6 + 0x36))))) {
        iVar1 = ((int *)DAT_1628_0bea)[1];
        iVar9 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar8 + 8) * 0x168 + *DAT_1628_0bea;
        *(undefined2 *)(iVar9 + -0x1a) = puVar4;
        *(undefined2 *)(iVar9 + -0x18) = local_8;
        puVar7 = FUN_13c8_02b2(local_18,local_2e,unaff_SS,(uint)*(undefined4 *)(iVar6 + 0x34),
                               (uint)((ulong)*(undefined4 *)(iVar6 + 0x34) >> 0x10));
        local_20 = *(long *)puVar7;
        uVar11 = (undefined2)((ulong)local_6 >> 0x10);
        iVar10 = (int)local_6;
        local_14 = local_20;
        if ((*(int *)(iVar10 + 0x34) != (int)local_20) || (*(uint *)(iVar10 + 0x36) != puVar7[1])) {
          *(long *)(iVar10 + 0x34) = local_20;
          FUN_1220_0596(8,local_10);
        }
      }
    }
    else if (*(char *)(iVar6 + 0xe) == '\x02') {
      *(long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar8 + 8) * 0x168 + *DAT_1628_0bea +
               -0x1a) = local_1c;
      uVar11 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_c),local_10);
      if ((char)uVar11 != '\0') {
        uVar11 = (undefined2)((ulong)local_6 >> 0x10);
        if (*(long *)((int)local_6 + 0x14) != 0) {
          iVar10 = ((int *)DAT_1628_0bea)[1];
          iVar6 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar8 + 8) * 0x168 + *DAT_1628_0bea;
          *(undefined2 *)(iVar6 + -0x1a) = puVar4;
          *(undefined2 *)(iVar6 + -0x18) = local_8;
          uVar11 = FUN_14b8_0370(FUN_13c8_02b2,(undefined4 *)CONCAT22(unaff_SS,local_2e),'\x01',
                                 (int *)((int)local_6 + 0x14),uVar11,'\0');
          if ((char)uVar11 != '\0') {
            FUN_1220_0596(4,local_10);
          }
        }
        FUN_1040_0814(local_c,local_10);
      }
    }
    plVar5 = (long *)FUN_1180_0150((undefined2 *)&local_6,local_10);
    local_20 = *plVar5;
    puVar3 = local_a;
    puVar7 = local_a;
    iVar10 = *(int *)((int)plVar5 + 2);
  }
  iVar10 = ((int *)DAT_1628_0bea)[1];
  iVar6 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar8 + 8) * 0x168 + *DAT_1628_0bea;
  *(undefined2 *)(iVar6 + -0x1a) = puVar4;
  *(undefined2 *)(iVar6 + -0x18) = local_8;
  local_a = puVar7;
  FUN_1190_03e6(&local_1c,unaff_SS);
  plVar5 = (long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar8 + 8) * 0x168 +
                    *DAT_1628_0bea + -0x1a);
  uVar2 = *(undefined4 *)*plVar5;
  if (*(long *)((int)uVar2 + 8) == 0) {
    FUN_1190_03e6(plVar5,((int *)DAT_1628_0bea)[1]);
  }
  return;
}


