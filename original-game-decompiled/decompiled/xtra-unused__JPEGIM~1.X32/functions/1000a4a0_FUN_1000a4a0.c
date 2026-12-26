
/* ==== FUN_1000a4a0 @ 1000a4a0 ==== 
 * signature: undefined __cdecl FUN_1000a4a0(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000a4a0-1000a55f
 */

void __cdecl FUN_1000a4a0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int local_4;
  
  puVar4 = (undefined4 *)*param_4;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x118)) {
    do {
      pbVar2 = (byte *)*puVar4;
      pbVar5 = (byte *)*param_3 + 1;
      bVar1 = *(byte *)*param_3;
      *pbVar2 = bVar1;
      pbVar2[1] = (byte)((int)((uint)*pbVar5 + (uint)bVar1 * 3 + 2) >> 2);
      for (iVar6 = *(int *)(param_2 + 0x28) + -2; pbVar3 = pbVar2 + 2, iVar6 != 0;
          iVar6 = iVar6 + -1) {
        bVar1 = *pbVar5;
        *pbVar3 = (byte)((int)((uint)pbVar5[-1] + (uint)bVar1 * 3 + 1) >> 2);
        pbVar2[3] = (byte)((int)((uint)pbVar5[1] + (uint)bVar1 * 3 + 2) >> 2);
        pbVar5 = pbVar5 + 1;
        pbVar2 = pbVar3;
      }
      bVar1 = *pbVar5;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
      local_4 = local_4 + 1;
      *pbVar3 = (byte)((int)((uint)pbVar5[-1] + (uint)bVar1 * 3 + 1) >> 2);
      pbVar2[3] = bVar1;
    } while (local_4 < *(int *)(param_1 + 0x118));
  }
  return;
}


