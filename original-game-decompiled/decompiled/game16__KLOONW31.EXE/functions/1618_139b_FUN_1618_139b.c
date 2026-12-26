
/* ==== FUN_1618_139b @ 1618:139b ==== 
 * signature: int __stdcall16far FUN_1618_139b(int * param_1)
 * body: 1618:139b-1618:17b3
 */

int __stdcall16far FUN_1618_139b(int *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ulong *puVar17;
  int iVar18;
  undefined4 local_c;
  
  iVar18 = (int)((ulong)param_1 >> 0x10);
  puVar17 = (ulong *)param_1;
  uVar1 = *(uint *)(*param_1 + 8);
  iVar13 = *(int *)(*param_1 + 10);
  uVar2 = *(undefined2 *)((int)puVar17 + 2);
  puVar6 = (uint *)(uVar1 + *param_1);
  local_c = (uint *)CONCAT22(uVar2,puVar6);
  iVar7 = FUN_1008_0f18();
  puVar8 = (uint *)((int)puVar6 + iVar7 + 0xc);
  uVar12 = *puVar8;
  uVar14 = puVar8[1];
  if ((((puVar6[2] == *local_c + 1) && (puVar6[3] == puVar6[1] + (uint)(0xfffe < *local_c))) &&
      (puVar6[4] == uVar12 + 1)) && (puVar6[5] == uVar14 + (0xfffe < uVar12))) {
    iVar13 = 0;
  }
  else {
    uVar9 = uVar12 + 1;
    iVar15 = uVar14 + (0xfffe < uVar12);
    uVar3 = *local_c;
    iVar16 = puVar6[1] + (uint)(0xfffe < uVar3);
    iVar10 = FUN_1008_0f18();
    iVar7 = *(int *)(*param_1 + 8);
    uVar4 = puVar6[6];
    iVar11 = FUN_1008_0f18();
    FUN_1120_0a98(CONCAT22(uVar14,uVar12),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)((int)puVar17 + 2),
                           (undefined2 *)
                           (*(int *)(*param_1 + 8) + 0xc + iVar11 + puVar6[6] + *param_1)),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)((int)puVar17 + 2),
                           (undefined2 *)(iVar7 + 0xc + iVar10 + uVar4 + *param_1)));
    iVar7 = iVar16;
    uVar12 = FUN_1008_0f18();
    uVar14 = uVar1 + 0xc + uVar12;
    iVar10 = uVar14 + uVar9;
    iVar7 = iVar13 + (uint)(0xfff3 < uVar1) + iVar7 + (uint)CARRY2(uVar1 + 0xc,uVar12) + iVar15 +
            (uint)CARRY2(uVar14,uVar9);
    FUN_1078_02d4(3,CONCAT22(iVar7,iVar10),puVar17,iVar18);
    iVar13 = DAT_1628_11b2;
    if (DAT_1628_11b2 == 0) {
      piVar5 = *(int **)param_1;
      *piVar5 = iVar10;
      ((int *)piVar5)[1] = iVar7;
      uVar2 = *(undefined2 *)((int)puVar17 + 2);
      iVar13 = uVar1 + *param_1;
      *(int *)(iVar13 + 4) = uVar3 + 1;
      *(int *)(iVar13 + 6) = iVar16;
      *(uint *)(iVar13 + 8) = uVar9;
      *(int *)(iVar13 + 10) = iVar15;
      iVar13 = 0;
    }
  }
  return iVar13;
}


