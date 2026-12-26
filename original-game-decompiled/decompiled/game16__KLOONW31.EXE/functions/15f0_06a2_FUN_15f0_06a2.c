
/* ==== FUN_15f0_06a2 @ 15f0:06a2 ==== 
 * signature: undefined __stdcall16far FUN_15f0_06a2(char param_1, char param_2, int * param_3)
 * body: 15f0:06a2-15f0:0776;15f0:0778-15f0:07b4;15f0:07b6-15f0:0858;15f0:085a-15f0:091f
 */

void __stdcall16far FUN_15f0_06a2(char param_1,char param_2,int *param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int *piVar11;
  undefined4 local_24;
  long local_20;
  long lStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  int iStack_8;
  
  local_24 = (int *)CONCAT22(DAT_1628_1d98,(int *)0xbcc2);
  iVar7 = *(int *)0xbcc2;
  piVar11 = (int *)param_3;
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == '\0') {
    if (iVar7 != 2) {
      if (iVar7 != 3) goto LAB_15f0_06ff;
      goto LAB_15f0_06d6;
    }
    local_18 = *(ulong *)((int)*(undefined4 *)param_3 + 8);
    piVar2 = (int *)*(undefined4 *)0xbcb2;
    iVar7 = ((int *)piVar2)[1];
    plVar5 = (long *)((*(int *)0xbcba - (*local_24 * 8 - *piVar2)) + 8);
  }
  else {
    if (iVar7 < 3) {
      if (1 < iVar7) {
        piVar2 = (int *)*(undefined4 *)0xbcb2;
        iVar7 = *(int *)0xbcba - (*local_24 * 8 - *piVar2);
        local_20 = *(long *)(iVar7 + 8);
        lStack_1c = *(undefined4 *)(iVar7 + 0xc);
        FUN_1068_033c((byte *)&local_20,unaff_SS);
        FUN_15f0_04a8((ulong *)CONCAT22(unaff_SS,&local_18),(long *)CONCAT22(unaff_SS,&local_20),
                      param_3);
        FUN_11e8_02c0((undefined2 *)CONCAT22(unaff_SS,&local_20),(uint)local_18,
                      (int)(local_18 >> 0x10),(undefined4 *)piVar11,uVar10);
        return;
      }
LAB_15f0_06ff:
      FUN_14f0_013c();
      return;
    }
    puVar1 = *(undefined2 **)param_3;
    *puVar1 = 0xb430;
    ((undefined2 *)puVar1)[1] = (uint *)&UINT_1628_1620;
LAB_15f0_06d6:
    uVar4 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_18),4,2);
    if ((char)uVar4 == '\0') {
      return;
    }
    if ((long)local_18 < 1) goto LAB_15f0_0865;
    local_18 = local_18 - 1;
    piVar2 = (int *)*(undefined4 *)0xbcb2;
    iVar7 = ((int *)piVar2)[1];
    plVar5 = (long *)((*(int *)0xbcba - (*local_24 * 8 - *piVar2)) + 0x10);
  }
  local_20 = *plVar5;
  lStack_1c = plVar5[1];
  local_14 = *(long *)((int)*(undefined4 *)param_3 + 8);
  FUN_1068_033c((byte *)&local_20,unaff_SS);
  if ((param_1 != '\0') && ((long)local_18 < local_14)) {
    iVar9 = (int)local_18 * 8;
    uVar10 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
    iVar7 = (int)*(undefined4 *)param_3;
    FUN_1058_078a(*(long *)(iVar7 + iVar9 + 0x14),(long *)*(undefined4 *)(iVar7 + iVar9 + 0x18));
    uVar10 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
    iVar7 = (int)*(undefined4 *)param_3 + (int)local_18 * 8;
    *(long *)(iVar7 + 0x14) = local_20;
    *(long *)(iVar7 + 0x18) = lStack_1c;
    return;
  }
  if ((local_18._2_2_ < 0xfff) || (local_18._2_2_ < 0x1000)) {
    FUN_1158_0098(local_18 - 1,(undefined4 *)piVar11,uVar10);
    cVar3 = FUN_1180_0648();
    if (cVar3 != '\0') {
      FUN_11e8_02c0((undefined2 *)CONCAT22(unaff_SS,&local_20),(uint)local_18,
                    (int)(local_18 >> 0x10),(undefined4 *)piVar11,uVar10);
      cVar3 = FUN_1180_0648();
      if (cVar3 != '\0') {
        uVar10 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
        iVar7 = (int)*(undefined4 *)param_3;
        lVar6 = *(long *)(iVar7 + 8) + -1;
        iStack_8 = (int)((ulong)lVar6 >> 0x10);
        puVar8 = (undefined4 *)(iVar7 + (uint)local_14 * 8 + 0x14);
        if ((local_14._2_2_ <= iStack_8) &&
           ((local_14._2_2_ < iStack_8 || ((uint)local_14 < (uint)lVar6)))) {
          iVar7 = (int)(lVar6 - local_14);
          iVar9 = (int)((ulong)(lVar6 - local_14) >> 0x10) + -1 + (uint)(iVar7 != 0);
          do {
            do {
              *puVar8 = 4;
              puVar8[1] = 0;
              puVar8 = puVar8 + 2;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            iVar9 = iVar9 + -1;
          } while (-1 < iVar9);
        }
      }
    }
    return;
  }
LAB_15f0_0865:
  FUN_14f0_0152();
  return;
}


