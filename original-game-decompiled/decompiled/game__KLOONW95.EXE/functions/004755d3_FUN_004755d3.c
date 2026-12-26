
/* ==== FUN_004755d3 @ 004755d3 ==== 
 * signature: undefined __stdcall FUN_004755d3(void)
 * body: 004755d3-00475645
 */

void FUN_004755d3(void)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int local_10;
  int local_c;
  
  local_10 = 4;
  local_c = 0;
  piVar3 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  if (*piVar3 == 1) {
    piVar3 = piVar3 + 1;
    iVar1 = FUN_005038a0((uint *)*piVar3);
    pbVar2 = (byte *)FUN_005038de((uint *)*piVar3);
    local_c = FUN_004e8c24(pbVar2,(int)(pbVar2 + iVar1 + -1));
    FUN_00503904((uint *)*piVar3);
  }
  FUN_00482f0c(&local_10);
  return;
}


