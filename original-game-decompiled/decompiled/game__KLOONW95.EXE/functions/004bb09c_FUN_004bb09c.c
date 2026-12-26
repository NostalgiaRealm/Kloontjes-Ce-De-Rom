
/* ==== FUN_004bb09c @ 004bb09c ==== 
 * signature: int * __stdcall FUN_004bb09c(void)
 * body: 004bb09c-004bb121
 */

int * FUN_004bb09c(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  
  sVar2 = FUN_0044024f();
  piVar4 = FUN_004a7c33((int)sVar2);
  if (piVar4 != (int *)0x0) {
    psVar1 = (short *)*piVar4;
    *psVar1 = sVar2;
    FUN_0044022b();
    FUN_004dd7d4(psVar1 + 1,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
    sVar7 = 0;
    sVar2 = (short)((int)sVar2 - 10U >> 2);
    if (0 < sVar2) {
      do {
        sVar3 = FUN_0044024f();
        psVar1[sVar7 * 2 + 5] = sVar3;
        sVar3 = FUN_0044024f();
        iVar5 = (int)sVar7;
        iVar6 = (int)sVar7;
        sVar7 = sVar7 + 1;
        psVar1[iVar5 * 2 + 6] = sVar3;
        FUN_004dd715(psVar1 + iVar6 * 2 + 5,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
      } while (sVar7 < sVar2);
    }
  }
  return piVar4;
}


