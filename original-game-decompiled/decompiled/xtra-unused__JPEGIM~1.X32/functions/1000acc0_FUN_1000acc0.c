
/* ==== FUN_1000acc0 @ 1000acc0 ==== 
 * signature: undefined __cdecl FUN_1000acc0(int param_1, int * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1000acc0-1000ae05
 */

void __cdecl FUN_1000acc0(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int local_30;
  
  uVar1 = *(uint *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_1 + 0x1a8);
  iVar3 = *(int *)(param_1 + 0x124);
  iVar4 = *(int *)(iVar2 + 8);
  iVar5 = *(int *)(iVar2 + 0xc);
  iVar6 = *(int *)(iVar2 + 0x10);
  iVar2 = *(int *)(iVar2 + 0x14);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    local_30 = param_3 << 2;
    do {
      iVar7 = *(int *)(*param_2 + local_30);
      iVar8 = *(int *)(param_2[1] + local_30);
      iVar9 = *(int *)(param_2[2] + local_30);
      iVar10 = *(int *)(param_2[3] + local_30);
      uVar12 = 0;
      puVar15 = (undefined1 *)*param_4;
      if (uVar1 != 0) {
        do {
          uVar13 = (uint)*(byte *)(iVar7 + uVar12);
          uVar12 = uVar12 + 1;
          uVar11 = (uint)*(byte *)(iVar8 + -1 + uVar12);
          uVar14 = (uint)*(byte *)(iVar9 + -1 + uVar12);
          *puVar15 = *(undefined1 *)(((iVar3 - *(int *)(iVar4 + uVar14 * 4)) - uVar13) + 0xff);
          puVar15[1] = *(undefined1 *)
                        (((iVar3 - (*(int *)(iVar2 + uVar11 * 4) + *(int *)(iVar6 + uVar14 * 4) >>
                                   0x10)) - uVar13) + 0xff);
          puVar15[2] = *(undefined1 *)(((iVar3 - *(int *)(iVar5 + uVar11 * 4)) - uVar13) + 0xff);
          puVar15[3] = *(undefined1 *)(iVar10 + -1 + uVar12);
          puVar15 = puVar15 + 4;
        } while (uVar12 < uVar1);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
      local_30 = local_30 + 4;
    } while (-1 < param_5);
  }
  return;
}


