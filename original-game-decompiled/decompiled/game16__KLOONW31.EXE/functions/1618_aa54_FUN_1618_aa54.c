
/* ==== FUN_1618_aa54 @ 1618:aa54 ==== 
 * signature: int * __cdecl16far FUN_1618_aa54(undefined4 * param_1, undefined2 param_2, byte * param_3, uint param_4)
 * body: 1618:aa54-1618:aa78;1618:aa7a-1618:ab52;1618:ab54-1618:abc6
 */

int * __cdecl16far FUN_1618_aa54(undefined4 *param_1,undefined2 param_2,byte *param_3,uint param_4)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 *puVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined2 uVar14;
  uint *unaff_SS;
  uint *puVar15;
  bool bVar16;
  bool bVar17;
  long lVar18;
  undefined4 local_12;
  undefined4 local_a;
  int *local_6;
  uint local_4;
  
  if ((int)param_4 < 0x105) {
    uVar14 = (undefined2)((ulong)param_3 >> 0x10);
    pbVar11 = (byte *)param_3;
    lVar5 = 0;
    local_4 = param_4;
    pbVar12 = pbVar11;
    uVar8 = param_4;
    while( true ) {
      local_a._2_2_ = (int)((ulong)lVar5 >> 0x10);
      local_a._0_2_ = (uint)lVar5;
      if (uVar8 == 0) break;
      lVar18 = FUN_1008_01d2((uint)local_a,local_a._2_2_,0x21,0);
      local_a = lVar5;
      lVar5 = lVar18 + (ulong)*pbVar12;
      pbVar12 = pbVar12 + 1;
      uVar8 = uVar8 - 1;
    }
    local_a = lVar5;
    iVar6 = FUN_1008_779a((uint *)&local_a,0x47,0);
    piVar10 = (int *)(param_1 + iVar6 + 1);
    local_12 = (int *)CONCAT22(param_2,piVar10);
    local_4 = piVar10[1];
    puVar15 = (uint *)&UINT_1628_1628;
    iVar6 = local_4;
    piVar7 = (int *)*piVar10;
    if (local_4 != 0 || (int *)*piVar10 != (int *)0x0) {
      do {
        local_6 = piVar7;
        if (local_6[4] == param_4) {
          pbVar12 = (byte *)(local_6 + 5);
          uVar8 = param_4 >> 1;
          bVar16 = true;
          pbVar13 = pbVar11;
          do {
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pbVar3 = pbVar13;
            pbVar13 = pbVar13 + 2;
            pbVar2 = pbVar12;
            pbVar12 = pbVar12 + 2;
            bVar16 = *(int *)pbVar2 == *(int *)pbVar3;
          } while (bVar16);
          bVar17 = false;
          if (bVar16) {
            iVar9 = uVar8 + ((param_4 & 1) != 0);
            bVar17 = iVar9 == 0;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              pbVar3 = pbVar13;
              pbVar13 = pbVar13 + 1;
              pbVar2 = pbVar12;
              pbVar12 = pbVar12 + 1;
              bVar17 = *pbVar2 == *pbVar3;
            } while (bVar17);
          }
          if (bVar17) {
            return local_6;
          }
        }
        piVar7 = (int *)*local_6;
        piVar1 = local_6 + 1;
        puVar15 = unaff_SS;
        iVar6 = *piVar1;
        local_6 = piVar7;
      } while (*piVar1 != 0 || piVar7 != (int *)0x0);
    }
    iVar6 = 0;
    piVar7 = (int *)FUN_1618_a9ea(param_1,param_2,(undefined2 *)pbVar11,uVar14,param_4);
    if (iVar6 != 0 || piVar7 != (int *)0x0) {
      iVar9 = piVar10[1];
      *piVar7 = *local_12;
      piVar7[1] = iVar9;
      *local_12 = (int)piVar7;
      piVar10[1] = iVar6;
      if (*(int *)((int)param_1 + 0x122) != 0 || *(int *)(param_1 + 0x48) != 0) {
        puVar4 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0x10);
        local_4 = iVar6;
        (*(code *)*puVar4)(0x1008,*(undefined2 *)param_1,*(undefined2 *)((int)param_1 + 2),
                           *(undefined2 *)(param_1 + 0x48),*(undefined2 *)((int)param_1 + 0x122));
        *(undefined2 *)((int)param_1 + 0x122) = 0;
        *(undefined2 *)(param_1 + 0x48) = 0;
        *(undefined2 *)((int)param_1 + 0x126) = 0;
        *(undefined2 *)(param_1 + 0x49) = 0;
      }
      return piVar7;
    }
  }
  return (int *)0x0;
}


