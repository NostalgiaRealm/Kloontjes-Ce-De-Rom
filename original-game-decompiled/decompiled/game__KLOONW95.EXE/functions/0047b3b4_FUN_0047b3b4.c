
/* ==== FUN_0047b3b4 @ 0047b3b4 ==== 
 * signature: undefined __stdcall FUN_0047b3b4(uint * param_1)
 * body: 0047b3b4-0047b3ee
 */

void FUN_0047b3b4(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + 8);
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = *param_1 + iVar2;
      iVar2 = iVar2 + 0x10;
      FUN_0047a339(*(int *)(iVar1 + 0x14),*(uint **)(iVar1 + 0x18),*(int *)(iVar1 + 0x1c),
                   *(uint **)(iVar1 + 0x20));
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00502f5f(param_1);
  return;
}


