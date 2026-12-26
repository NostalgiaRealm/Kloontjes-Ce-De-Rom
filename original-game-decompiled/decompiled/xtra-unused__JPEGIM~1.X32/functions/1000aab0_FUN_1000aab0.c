
/* ==== FUN_1000aab0 @ 1000aab0 ==== 
 * signature: undefined __cdecl FUN_1000aab0(int param_1, int * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1000aab0-1000ac1b
 */

void __cdecl FUN_1000aab0(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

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
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int local_34;
  
  uVar1 = *(uint *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_1 + 0x1a8);
  iVar3 = *(int *)(param_1 + 0x124);
  iVar4 = *(int *)(iVar2 + 8);
  iVar5 = *(int *)(iVar2 + 0xc);
  iVar6 = *(int *)(iVar2 + 0x10);
  iVar2 = *(int *)(iVar2 + 0x14);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    local_34 = param_3 << 2;
    do {
      iVar7 = *(int *)(*param_2 + local_34);
      iVar8 = *(int *)(param_2[1] + local_34);
      iVar9 = *(int *)(param_2[2] + local_34);
      uVar16 = 0;
      iVar10 = *(int *)(param_2[3] + local_34);
      pbVar12 = (byte *)*param_4;
      if (uVar1 != 0) {
        do {
          uVar11 = (uint)*(byte *)(iVar7 + uVar16);
          uVar13 = (uint)*(byte *)(iVar8 + uVar16);
          uVar14 = (uint)*(byte *)(iVar9 + uVar16);
          uVar15 = (uint)*(byte *)(iVar10 + uVar16);
          *pbVar12 = *(byte *)(*(int *)(iVar4 + uVar14 * 4) + iVar3 + uVar11);
          pbVar12[1] = *(byte *)((*(int *)(iVar2 + uVar13 * 4) + *(int *)(iVar6 + uVar14 * 4) >>
                                 0x10) + iVar3 + uVar11);
          pbVar12[2] = *(byte *)(*(int *)(iVar5 + uVar13 * 4) + iVar3 + uVar11);
          *pbVar12 = (byte)(((byte)~*pbVar12 * uVar15) / 0xff);
          pbVar12[1] = (byte)(((byte)~pbVar12[1] * uVar15) / 0xff);
          pbVar12[2] = (byte)(((byte)~pbVar12[2] * uVar15) / 0xff);
          uVar16 = uVar16 + 1;
          pbVar12 = pbVar12 + 3;
        } while (uVar16 < uVar1);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
      local_34 = local_34 + 4;
    } while (-1 < param_5);
  }
  return;
}


