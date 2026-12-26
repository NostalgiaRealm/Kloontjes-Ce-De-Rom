
/* ==== FUN_15a0_05b8 @ 15a0:05b8 ==== 
 * signature: uint __stdcall16near FUN_15a0_05b8(int param_1, uint param_2, undefined2 param_3, ulong param_4)
 * body: 15a0:05b8-15a0:06b8;15a0:06ba-15a0:06e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_15a0_05b8(int param_1,uint param_2,undefined2 param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = (uint)(param_4 >> 10) & 0x1f;
  uVar4 = param_2 >> 10 & 0x1f;
  if (uVar1 < uVar4) {
    iVar2 = uVar1 + *(byte *)(DAT_1628_24a6 + ((uVar4 - uVar1) * 0x10 - param_1) + 0xf);
  }
  else {
    iVar2 = *(byte *)((uVar1 - uVar4) * 0x10 + DAT_1628_24a6 + param_1) + uVar4;
  }
  uVar1 = (uint)(param_4 >> 5) & 0x1f;
  uVar4 = param_2 >> 5 & 0x1f;
  if (uVar1 < uVar4) {
    iVar3 = uVar1 + *(byte *)(((uVar4 - uVar1) * 0x10 - param_1) + DAT_1628_24a6 + 0xf);
  }
  else {
    iVar3 = *(byte *)((uVar1 - uVar4) * 0x10 + DAT_1628_24a6 + param_1) + uVar4;
  }
  uVar1 = (byte)param_4 & 0x1f;
  uVar4 = param_2 & 0x1f;
  if (uVar1 < uVar4) {
    uVar4 = uVar1 + *(byte *)(((uVar4 - uVar1) * 0x10 - param_1) + DAT_1628_24a6 + 0xf);
  }
  else {
    uVar4 = *(byte *)((uVar1 - uVar4) * 0x10 + DAT_1628_24a6 + param_1) + uVar4;
  }
  return iVar3 << 5 | iVar2 << 10 | uVar4;
}


