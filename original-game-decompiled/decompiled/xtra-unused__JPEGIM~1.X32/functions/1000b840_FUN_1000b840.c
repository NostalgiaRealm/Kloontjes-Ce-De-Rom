
/* ==== FUN_1000b840 @ 1000b840 ==== 
 * signature: undefined __cdecl FUN_1000b840(int param_1, undefined4 * param_2, undefined4 param_3, int param_4)
 * body: 1000b840-1000b8c6
 */

void __cdecl FUN_1000b840(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  short *psVar5;
  int iVar6;
  short sVar7;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x5c);
  iVar3 = *(int *)(*(int *)(param_1 + 0x1ac) + 0x18);
  if (0 < param_4) {
    local_4 = param_4;
    do {
      pbVar4 = (byte *)*param_2;
      for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
        psVar5 = (short *)((pbVar4[1] & 0xfffffffc) * 0x10 +
                          *(int *)((*pbVar4 >> 1 & 0xfffffffc) + iVar3) +
                          (pbVar4[2] >> 2 & 0xfffffffe));
        sVar1 = *psVar5;
        sVar7 = sVar1 + 1;
        *psVar5 = sVar7;
        if (sVar7 == 0) {
          *psVar5 = sVar1;
        }
        pbVar4 = pbVar4 + 3;
      }
      param_2 = param_2 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


