
/* ==== FUN_004a1f41 @ 004a1f41 ==== 
 * signature: undefined __stdcall FUN_004a1f41(void)
 * body: 004a1f41-004a1fa5
 */

void FUN_004a1f41(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  cVar1 = FUN_004a1f3b();
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00429985();
    piVar3 = (int *)FUN_00429985();
    *(int *)**(undefined4 **)(*piVar2 + 6) =
         *(int *)**(undefined4 **)(**(int **)(*piVar3 + 0x16) + 0x2a) + 1;
    FUN_004a1eea((int *)0x0,(int *)0x0);
    piVar2 = (int *)FUN_00429985();
    piVar3 = (int *)FUN_00429985();
    *(undefined4 *)**(undefined4 **)(*piVar2 + 6) =
         *(undefined4 *)**(undefined4 **)(**(int **)(*piVar3 + 0x16) + 0x2a);
    DAT_005299c0 = 0;
  }
  return;
}


