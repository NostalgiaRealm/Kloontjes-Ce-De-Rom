
/* ==== FUN_00463e9f @ 00463e9f ==== 
 * signature: undefined __stdcall FUN_00463e9f(void)
 * body: 00463e9f-00463ec5
 */

void FUN_00463e9f(void)

{
  int *piVar1;
  short sVar2;
  
  piVar1 = (int *)FUN_00502f4f(0x100,1);
  if (piVar1 != (int *)0x0) {
    sVar2 = 0;
    do {
      *(char *)((int)sVar2 + *piVar1) = (char)sVar2;
      sVar2 = sVar2 + 1;
    } while (sVar2 < 0x100);
  }
  return;
}


