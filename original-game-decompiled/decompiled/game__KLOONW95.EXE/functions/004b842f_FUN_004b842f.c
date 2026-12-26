
/* ==== FUN_004b842f @ 004b842f ==== 
 * signature: bool __stdcall FUN_004b842f(int * param_1)
 * body: 004b842f-004b8478
 */

bool FUN_004b842f(int *param_1)

{
  bool bVar1;
  
  if (param_1 == (int *)0x0) {
    bVar1 = false;
  }
  else if (DAT_005317f8 == '\0') {
    bVar1 = false;
  }
  else if (*(short *)(*DAT_00531796 + 4) == 0) {
    bVar1 = *(short *)(**(int **)(**(int **)(*DAT_00531796 + 0x16) + 0x2a) + 6) ==
            *(short *)(*param_1 + 6);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


