
/* ==== FUN_1000ae10 @ 1000ae10 ==== 
 * signature: undefined __cdecl FUN_1000ae10(int param_1, int * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1000ae10-1000af39
 */

void __cdecl FUN_1000ae10(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int local_1c;
  
  uVar3 = *(uint *)(param_1 + 0x5c);
  iVar4 = *(int *)(param_1 + 0x124);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    local_1c = param_3 << 2;
    do {
      iVar5 = *(int *)(*param_2 + local_1c);
      iVar6 = *(int *)(param_2[1] + local_1c);
      iVar7 = *(int *)(param_2[2] + local_1c);
      uVar11 = 0;
      iVar8 = *(int *)(param_2[3] + local_1c);
      pbVar9 = (byte *)*param_4;
      if (uVar3 != 0) {
        do {
          bVar1 = *(byte *)(iVar6 + uVar11);
          bVar2 = *(byte *)(iVar7 + uVar11);
          uVar11 = uVar11 + 1;
          *pbVar9 = *(byte *)((iVar4 - (uint)*(byte *)(iVar5 + -1 + uVar11)) + 0xff);
          pbVar9[1] = *(byte *)((iVar4 - (uint)bVar1) + 0xff);
          pbVar9[2] = *(byte *)((iVar4 - (uint)bVar2) + 0xff);
          uVar10 = (uint)*(byte *)(iVar8 + -1 + uVar11);
          *pbVar9 = (byte)(((byte)~*pbVar9 * uVar10) / 0xff);
          pbVar9[1] = (byte)(((byte)~pbVar9[1] * uVar10) / 0xff);
          pbVar9[2] = (byte)(((byte)~pbVar9[2] * uVar10) / 0xff);
          pbVar9 = pbVar9 + 3;
        } while (uVar11 < uVar3);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
      local_1c = local_1c + 4;
    } while (-1 < param_5);
  }
  return;
}


