
/* ==== FUN_005017fb @ 005017fb ==== 
 * signature: undefined __stdcall FUN_005017fb(uint * param_1)
 * body: 005017fb-00501832
 */

void FUN_005017fb(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (uint *)0x0) {
    iVar3 = *(int *)(*param_1 + 8);
    if (0 < iVar3) {
      iVar2 = 0;
      do {
        puVar1 = *(uint **)(*param_1 + 0x14 + iVar2);
        if (puVar1 != (uint *)0x0) {
          FUN_004fb683(puVar1);
        }
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_00502f5f(param_1);
  }
  return;
}


