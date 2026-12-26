
/* ==== FUN_1000a940 @ 1000a940 ==== 
 * signature: undefined __cdecl FUN_1000a940(int param_1, int * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1000a940-1000aa4e
 */

void __cdecl FUN_1000a940(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  int local_28;
  
  iVar1 = *(int *)(param_1 + 0x1a8);
  uVar2 = *(uint *)(param_1 + 0x5c);
  iVar3 = *(int *)(param_1 + 0x124);
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(iVar1 + 0xc);
  iVar6 = *(int *)(iVar1 + 0x10);
  iVar1 = *(int *)(iVar1 + 0x14);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    local_28 = param_3 << 2;
    do {
      iVar7 = *(int *)(*param_2 + local_28);
      iVar8 = *(int *)(param_2[1] + local_28);
      uVar14 = 0;
      iVar9 = *(int *)(param_2[2] + local_28);
      puVar13 = (undefined1 *)*param_4;
      if (uVar2 != 0) {
        do {
          uVar10 = (uint)*(byte *)(iVar7 + uVar14);
          uVar11 = (uint)*(byte *)(iVar8 + uVar14);
          uVar14 = uVar14 + 1;
          uVar12 = (uint)*(byte *)(iVar9 + -1 + uVar14);
          *puVar13 = *(undefined1 *)(*(int *)(iVar4 + uVar12 * 4) + iVar3 + uVar10);
          puVar13[1] = *(undefined1 *)
                        ((*(int *)(iVar1 + uVar11 * 4) + *(int *)(iVar6 + uVar12 * 4) >> 0x10) +
                         iVar3 + uVar10);
          puVar13[2] = *(undefined1 *)(*(int *)(iVar5 + uVar11 * 4) + iVar3 + uVar10);
          puVar13 = puVar13 + 3;
        } while (uVar14 < uVar2);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
      local_28 = local_28 + 4;
    } while (-1 < param_5);
  }
  return;
}


