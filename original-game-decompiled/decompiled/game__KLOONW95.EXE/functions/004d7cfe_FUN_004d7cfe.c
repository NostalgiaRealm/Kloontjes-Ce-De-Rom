
/* ==== FUN_004d7cfe @ 004d7cfe ==== 
 * signature: undefined __stdcall FUN_004d7cfe(HRGN param_1)
 * body: 004d7cfe-004d7d53
 */

void FUN_004d7cfe(HRGN param_1)

{
  int *piVar1;
  tagRECT local_10;
  
  piVar1 = *(int **)(DAT_005365d0 + 0x60);
  if ((piVar1 != (int *)0x0) && (param_1 != (HRGN)0x0)) {
    if (*(int *)(*piVar1 + 10) == DAT_0052addc) {
      FUN_004d6e9d(piVar1);
    }
    CombineRgn(*(HRGN *)(*piVar1 + 10),param_1,*(HRGN *)(*piVar1 + 10),3);
    DeleteObject(param_1);
    FUN_004d6e52(piVar1,&local_10);
  }
  return;
}


