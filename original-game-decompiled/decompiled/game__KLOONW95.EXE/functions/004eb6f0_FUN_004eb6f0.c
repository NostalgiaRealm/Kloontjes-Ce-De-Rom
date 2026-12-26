
/* ==== FUN_004eb6f0 @ 004eb6f0 ==== 
 * signature: undefined4 __stdcall FUN_004eb6f0(void)
 * body: 004eb6f0-004eb76f
 */

undefined4 FUN_004eb6f0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar2 = &DAT_00535f50;
  while ((*piVar2 == 0 || (piVar2[1] != 0))) {
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
    if (&DAT_00535f70 <= piVar2) {
      iVar4 = 0;
      piVar2 = &DAT_00535f50;
      do {
        if (*piVar2 == 0) {
          puVar3 = FUN_004eb7be(0);
          (&DAT_00535f50)[iVar4 * 2] = puVar3;
          (&DAT_00535f54)[iVar4 * 2] = 1;
          return (&DAT_00535f50)[iVar4 * 2];
        }
        piVar2 = piVar2 + 2;
        iVar4 = iVar4 + 1;
      } while (piVar2 < &DAT_00535f70);
      return 0;
    }
  }
  puVar1 = &DAT_00535f50 + iVar4 * 2;
  (&DAT_00535f54)[iVar4 * 2] = 1;
  FUN_004ebbd8((uint *)*puVar1,0);
  FUN_004eb90d((uint *)*puVar1);
  return *puVar1;
}


