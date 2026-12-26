
/* ==== FUN_004e4760 @ 004e4760 ==== 
 * signature: undefined __stdcall FUN_004e4760(void)
 * body: 004e4760-004e47e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e4760(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_20 [7];
  
  iVar5 = 0;
  iVar6 = 1;
  local_20[0] = 0;
  local_20[1] = 1;
  local_20[2] = 1;
  local_20[3] = 1;
  local_20[5] = 1;
  piVar3 = &DAT_00535a7c;
  piVar2 = local_20;
  local_20[4] = 2;
  local_20[6] = 0x78;
  _DAT_00535cc8 = 0;
  do {
    piVar4 = piVar3 + 1;
    *piVar4 = *piVar2;
    piVar3[-1] = iVar6;
    iVar6 = *piVar4 + -1 + iVar6;
    *piVar3 = iVar6;
    iVar6 = iVar6 + 1;
    _DAT_00535cc8 = _DAT_00535cc8 + *piVar4;
    iVar1 = piVar3[-1];
    if (iVar1 <= *piVar3) {
      piVar4 = (int *)(&DAT_00535acc + iVar1 * 4);
      do {
        iVar1 = iVar1 + 1;
        *piVar4 = iVar5;
        piVar4 = piVar4 + 1;
      } while (iVar1 <= *piVar3);
    }
    piVar3 = piVar3 + 3;
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + 1;
  } while (piVar2 <= local_20 + 6);
  return;
}


