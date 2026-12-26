
/* ==== FUN_15d8_44fa @ 15d8:44fa ==== 
 * signature: undefined __stdcall16far FUN_15d8_44fa(undefined4 * param_1)
 * body: 15d8:44fa-15d8:468e
 */

void __stdcall16far FUN_15d8_44fa(undefined4 *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint in_DX;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar6 = (int)*param_1;
  if (*(int *)(iVar6 + 0x80) != 0 || *(int *)(iVar6 + 0x7e) != 0) {
    FUN_1008_6f2e();
    FUN_1008_7032();
    uVar5 = FUN_1008_0638();
    uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar6 = (int)*param_1;
    uVar1 = *(uint *)(iVar6 + 0x6e);
    if ((in_DX <= uVar1) && ((uVar1 != in_DX || (uVar5 < *(uint *)(iVar6 + 0x6c))))) {
      uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar6 = (int)*param_1;
      *(undefined2 *)(iVar6 + 0x72) = 0;
      *(undefined2 *)(iVar6 + 0x70) = 0;
    }
    uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar6 = (int)*param_1;
    *(uint *)(iVar6 + 0x6c) = uVar5;
    *(uint *)(iVar6 + 0x6e) = in_DX;
    while( true ) {
      uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar7 = (int)*param_1;
      iVar6 = *(int *)(iVar7 + 0x72);
      puVar2 = *(uint **)*(undefined4 *)((int)*param_1 + 0x7e);
      if (((int)((uint *)puVar2)[1] < iVar6) ||
         (((int)((uint *)puVar2)[1] <= iVar6 && (*puVar2 <= *(uint *)(iVar7 + 0x70))))) break;
      iVar7 = *(int *)((int)*param_1 + 0x70) * 0x24;
      uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x7e);
      uVar8 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar6 = (int)uVar3;
      uVar1 = *(uint *)(iVar6 + iVar7 + 6);
      if (in_DX < uVar1) {
        return;
      }
      if ((in_DX <= uVar1) && (uVar5 < *(uint *)(iVar6 + iVar7 + 4))) {
        return;
      }
      uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar6 = (int)*param_1;
      piVar4 = (int *)*(undefined4 *)((int)*param_1 + 0x7e);
      FUN_15d0_6f72((byte *)(*(int *)((int)*param_1 + 0x70) * 0x24 + *piVar4 + 8),((int *)piVar4)[1]
                    ,(long)*(int *)((int)*param_1 + 0x78),
                    CONCAT22(*(undefined2 *)(iVar6 + 0x72),*(undefined2 *)(iVar6 + 0x70)));
      uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar6 = (int)*param_1;
      puVar2 = (uint *)(iVar6 + 0x70);
      uVar1 = *puVar2;
      *puVar2 = *puVar2 + 1;
      piVar4 = (int *)(iVar6 + 0x72);
      *piVar4 = *piVar4 + (uint)(0xfffe < uVar1);
      uVar9 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar6 = (int)*param_1;
      uVar8 = *(undefined2 *)(iVar6 + 0x72);
      uVar10 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar7 = (int)*param_1;
      *(undefined2 *)(iVar7 + 0x74) = *(undefined2 *)(iVar6 + 0x70);
      *(undefined2 *)(iVar7 + 0x76) = uVar8;
    }
  }
  return;
}


