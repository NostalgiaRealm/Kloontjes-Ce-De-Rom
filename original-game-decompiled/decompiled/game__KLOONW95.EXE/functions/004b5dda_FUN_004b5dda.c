
/* ==== FUN_004b5dda @ 004b5dda ==== 
 * signature: bool __stdcall FUN_004b5dda(void)
 * body: 004b5dda-004b5e1a
 */

bool FUN_004b5dda(void)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *local_8;
  
  ppiVar5 = &local_8;
  puVar4 = &DAT_005243d8;
  local_8 = (int *)0x0;
  piVar3 = (int *)&DAT_00524418;
  piVar1 = (int *)FUN_0044eb11();
  FUN_00505750(piVar1,piVar3,puVar4,(int *)ppiVar5);
  bVar2 = local_8 != (int *)0x0;
  if (bVar2) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return bVar2;
}


