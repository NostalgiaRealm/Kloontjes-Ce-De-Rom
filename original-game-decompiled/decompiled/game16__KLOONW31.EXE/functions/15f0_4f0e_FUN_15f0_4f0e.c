
/* ==== FUN_15f0_4f0e @ 15f0:4f0e ==== 
 * signature: int __stdcall16far FUN_15f0_4f0e(char param_1, char param_2, long * param_3, undefined2 param_4, long * param_5, undefined2 param_6, long * param_7)
 * body: 15f0:4f0e-15f0:4fde;15f0:4fe0-15f0:5010;15f0:5012-15f0:5035
 */

int __stdcall16far
FUN_15f0_4f0e(char param_1,char param_2,long *param_3,undefined2 param_4,long *param_5,
             undefined2 param_6,long *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined2 unaff_SS;
  long lVar10;
  ulong *puVar11;
  long *plVar12;
  undefined2 uVar14;
  long *plVar13;
  long local_18;
  long *local_14;
  long local_10;
  long *local_c;
  int local_8 [2];
  char local_3;
  
  local_18 = *param_5;
  local_14 = (long *)param_5[1];
  local_10 = *param_3;
  local_c = (long *)param_3[1];
  FUN_1068_033c((byte *)&local_18,unaff_SS);
  FUN_1068_033c((byte *)&local_10,unaff_SS);
  plVar9 = (long *)param_7;
  uVar14 = (undefined2)((ulong)param_7 >> 0x10);
  plVar13 = param_7;
  if (param_2 == '\0') {
    plVar12 = (long *)CONCAT22(unaff_SS,&local_18);
    puVar11 = (ulong *)CONCAT22(unaff_SS,local_8);
    lVar10 = 0x10684ff3;
    uVar5 = FUN_15f0_4c30((uint *)puVar11,plVar12,(int *)param_7);
    local_3 = (char)uVar5;
    if (local_3 == '\0') {
      if (param_1 == '\0') goto LAB_15f0_5012;
      FUN_1170_01d4((long *)CONCAT22(unaff_SS,&local_18),plVar9,uVar14);
      goto LAB_15f0_4fd8;
    }
  }
  else {
    plVar12 = (long *)CONCAT22(unaff_SS,&local_18);
    puVar11 = (ulong *)CONCAT22(unaff_SS,local_8);
    lVar10 = 0x10684f6b;
    uVar3 = FUN_15f0_4ae4(puVar11,plVar12,(int *)param_7);
    local_3 = (char)uVar3;
    if (local_3 == '\0') {
      if (param_1 == '\0') {
LAB_15f0_5012:
        FUN_1058_078a(local_18,local_14);
        FUN_1058_078a(local_10,local_c);
        goto LAB_15f0_502c;
      }
      FUN_11e8_02c0((undefined2 *)CONCAT22(unaff_SS,&local_18),local_8[0],local_8[1],plVar9,uVar14);
LAB_15f0_4fd8:
      FUN_1180_0648();
      goto LAB_15f0_502c;
    }
  }
  uVar14 = *(undefined2 *)((int)plVar9 + 2);
  puVar4 = (undefined4 *)(local_8[0] * 0x10 + (int)*param_7 + 0x14);
  puVar7 = (undefined4 *)&stack0xffd4;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  FUN_15f0_4ac2(lVar10,(long *)puVar11,(long)plVar12,plVar13);
  lVar10 = *param_7;
  plVar9 = (long *)((int)lVar10 + local_8[0] * 0x10 + 0x14);
  plVar8 = &local_18;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    plVar12 = plVar9;
    plVar9 = plVar9 + 1;
    plVar13 = plVar8;
    plVar8 = plVar8 + 1;
    *plVar12 = *plVar13;
  }
LAB_15f0_502c:
  return (int)local_3;
}


