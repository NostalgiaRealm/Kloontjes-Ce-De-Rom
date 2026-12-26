
/* ==== thunk_FUN_10020340 @ 10001226 ==== 
 * signature: undefined __stdcall thunk_FUN_10020340(ushort param_1, ushort param_2, int param_3, uint param_4, int param_5)
 * body: 10001226-1000122a
 * thunk to: FUN_10020340
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_10020340(ushort param_1,ushort param_2,int param_3,uint param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uStack_4;
  
  puVar4 = (uint *)(param_3 + ((param_4 & 0xffffffe7) >> 3));
  puVar5 = puVar4 + 1;
  uStack_4 = *puVar4;
  iVar2 = 0x20 - (param_4 & 0x1f);
  if (param_5 != 0) {
    do {
      uVar1 = param_2 & _DAT_1008c574;
      param_2 = param_2 * 2;
      if ((ushort)(uVar1 != 0) != ((ushort)(uStack_4 >> ((char)iVar2 - 1U & 0x1f)) & 1)) {
        param_2 = param_2 ^ param_1;
      }
      iVar3 = iVar2 + -1;
      if (iVar2 == 1) {
        uStack_4 = *puVar5;
        iVar3 = 0x20;
        puVar5 = puVar5 + 1;
      }
      param_5 = param_5 + -1;
      iVar2 = iVar3;
    } while (param_5 != 0);
    return;
  }
  return;
}


