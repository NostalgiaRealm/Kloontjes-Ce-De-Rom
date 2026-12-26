
/* ==== FUN_1008_199e @ 1008:199e ==== 
 * signature: undefined __stdcall16near FUN_1008_199e(undefined2 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 1008:199e-1008:1a71
 */

/* WARNING: Removing unreachable block (ram,0x10081a1d) */
/* WARNING: Removing unreachable block (ram,0x100819e9) */
/* WARNING: Removing unreachable block (ram,0x10081a5f) */
/* WARNING: Removing unreachable block (ram,0x10081a40) */

void FUN_1008_199e(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (((DAT_1628_122c <= param_2) && (DAT_1628_13d6 != 0)) && (param_2 < 3)) goto LAB_1008_1a6f;
  if ((DAT_1628_16b2 != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1008_1a6f;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1008_1a6f;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1008_1a6f;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1008_1a6f;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0x1232) = *(byte *)(param_2 + 0x1232) & 0xfd;
  }
LAB_1008_1a6f:
  FUN_1008_35ab();
  return;
}


