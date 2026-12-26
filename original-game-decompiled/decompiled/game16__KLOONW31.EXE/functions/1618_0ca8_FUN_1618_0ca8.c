
/* ==== FUN_1618_0ca8 @ 1618:0ca8 ==== 
 * signature: int __stdcall16far FUN_1618_0ca8(uint param_1, uint param_2, uint param_3, int param_4, int * param_5)
 * body: 1618:0ca8-1618:139a
 */

/* WARNING: Removing unreachable block (ram,0x16180fb7) */

int __stdcall16far FUN_1618_0ca8(uint param_1,uint param_2,uint param_3,int param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined2 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ulong *puVar15;
  int iVar16;
  undefined2 uVar17;
  long lVar18;
  undefined2 *puVar19;
  uint uVar20;
  undefined2 *puVar21;
  uint local_32;
  uint local_30;
  undefined4 local_14;
  uint local_8;
  int local_6;
  
  lVar18 = FUN_1008_0430(param_1,param_2,4,0);
  if (lVar18 == 0) {
    uVar4 = 0;
    iVar13 = 0;
  }
  else {
    uVar4 = 4 - (uint)lVar18;
    iVar13 = -(uint)(4 < (uint)lVar18) - (int)((ulong)lVar18 >> 0x10);
  }
  iVar16 = (int)((ulong)param_5 >> 0x10);
  puVar15 = (ulong *)param_5;
  uVar2 = *(uint *)(*param_5 + 8);
  iVar14 = *(int *)(*param_5 + 10);
  uVar17 = *(undefined2 *)((int)puVar15 + 2);
  puVar5 = (uint *)(uVar2 + *param_5);
  local_14 = (uint *)CONCAT22(uVar17,puVar5);
  if ((param_4 < (int)puVar5[1]) || ((param_4 <= (int)puVar5[1] && (param_3 < *local_14)))) {
    iVar6 = FUN_1008_0f18();
    iVar7 = FUN_1008_0f18();
    puVar8 = (uint *)((int)puVar5 + iVar7 + 0xc);
    uVar10 = *puVar8;
    uVar20 = puVar8[1];
    iVar7 = FUN_1008_0f18();
    puVar8 = (uint *)((int)puVar5 + iVar7 + 0xc);
    puVar1 = puVar8;
    uVar12 = uVar10 - *puVar1;
    uVar9 = (param_1 + uVar4) - uVar12;
    iVar13 = ((param_2 + iVar13 + (uint)CARRY2(param_1,uVar4)) -
             ((uVar20 - puVar8[1]) - (uint)(uVar10 < *puVar1))) - (uint)(param_1 + uVar4 < uVar12);
    if ((uVar9 != 0) || (iVar13 != 0)) {
      if ((-1 < iVar13) && ((0 < iVar13 || (uVar9 != 0)))) {
        iVar7 = FUN_1008_0f18();
        puVar8 = (uint *)((int)puVar5 + iVar7 + 0xc);
        uVar4 = *puVar8;
        uVar10 = puVar8[1];
        iVar7 = uVar10 + iVar13 + (uint)CARRY2(uVar4,uVar9);
        if (((int)puVar5[5] <= iVar7) && (((int)puVar5[5] < iVar7 || (puVar5[4] <= uVar4 + uVar9))))
        {
          lVar18 = CONCAT22(puVar5[5],puVar5[4]);
          while( true ) {
            local_30 = (uint)((ulong)lVar18 >> 0x10);
            local_32 = (uint)lVar18;
            if (CONCAT22(uVar10 + iVar13 + (uint)CARRY2(uVar4,uVar9),uVar4 + uVar9) < lVar18) break;
            uVar12 = 0;
            uVar20 = 2;
            lVar18 = FUN_1008_01d2(local_32,local_30,3,0);
            lVar18 = FUN_1008_0396((uint)lVar18,(uint)((ulong)lVar18 >> 0x10),uVar20,uVar12);
          }
          uVar4 = puVar5[3];
          uVar10 = FUN_1008_0f18();
          uVar3 = lVar18 + CONCAT22(iVar14 + (uint)(0xfff3 < uVar2) + uVar4 +
                                    (uint)CARRY2(uVar2 + 0xc,uVar10),uVar2 + 0xc + uVar10);
          FUN_1078_02d4(3,uVar3,puVar15,iVar16);
          if (DAT_1628_11b2 != 0) {
            return DAT_1628_11b2;
          }
          puVar19 = *(undefined2 **)param_5;
          *puVar19 = (int)uVar3;
          ((undefined2 *)puVar19)[1] = (int)(uVar3 >> 0x10);
          uVar17 = *(undefined2 *)((int)puVar15 + 2);
          puVar5 = (uint *)(uVar2 + *param_5);
          local_14 = (uint *)CONCAT22(uVar17,puVar5);
          puVar5[4] = local_32;
          puVar5[5] = local_30;
          FUN_1008_0f18();
        }
      }
      uVar17 = (undefined2)((ulong)local_14 >> 0x10);
      puVar5 = (uint *)local_14;
      iVar14 = (puVar5[1] - 1) + (uint)(*local_14 != 0);
      if ((param_4 <= iVar14) && ((param_4 < iVar14 || (param_3 < *local_14 - 1)))) {
        iVar14 = FUN_1008_0f18();
        puVar11 = (undefined2 *)
                  (*(int *)((int)puVar5 + iVar14 + 0xc) + uVar2 + 0xc + iVar6 + *param_5);
        puVar21 = (undefined2 *)CONCAT22(*(undefined2 *)((int)puVar15 + 2),puVar11);
        puVar19 = (undefined2 *)
                  CONCAT22(*(undefined2 *)((int)puVar15 + 2),(undefined2 *)(uVar9 + (int)puVar11));
        iVar14 = FUN_1008_0f18();
        puVar8 = (uint *)((int)puVar5 + iVar14 + 0xc);
        uVar4 = *puVar8;
        uVar2 = puVar8[1];
        iVar14 = FUN_1008_0f18();
        puVar8 = (uint *)((int)puVar5 + iVar14 + 0xc);
        puVar1 = puVar8;
        FUN_1120_0a98(CONCAT22((uVar2 - puVar8[1]) - (uint)(uVar4 < *puVar1),uVar4 - *puVar1),
                      puVar19,puVar21);
      }
      local_6 = param_4 + (uint)(0xfffe < param_3);
      while( true ) {
        local_8 = param_3 + 1;
        if (((int)puVar5[1] < local_6) || (((int)puVar5[1] <= local_6 && (*local_14 < local_8))))
        break;
        iVar14 = FUN_1008_0f18();
        puVar8 = (uint *)((int)puVar5 + iVar14 + 0xc);
        puVar1 = puVar8;
        uVar4 = *puVar1;
        *puVar1 = *puVar1 + uVar9;
        puVar1 = puVar8 + 1;
        *puVar1 = *puVar1 + iVar13 + (uint)CARRY2(uVar4,uVar9);
        local_6 = local_6 + (uint)(0xfffe < local_8);
        param_3 = local_8;
      }
    }
    iVar13 = 0;
  }
  else {
    iVar13 = -1;
  }
  return iVar13;
}


