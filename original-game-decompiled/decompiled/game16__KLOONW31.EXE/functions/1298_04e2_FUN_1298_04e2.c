
/* ==== FUN_1298_04e2 @ 1298:04e2 ==== 
 * signature: undefined __stdcall16far FUN_1298_04e2(uint param_1)
 * body: 1298:04e2-1298:0528
 */

void __stdcall16far FUN_1298_04e2(uint param_1)

{
  int *piVar1;
  undefined4 local_6;
  
  if (5 < param_1) {
    piVar1 = (int *)(param_1 * 2 + -0xfc8);
    local_6 = (int *)CONCAT22(DAT_1628_1bfc,piVar1);
    if (*piVar1 != 0) {
      FUN_1368_081e((int)DAT_1628_2a1c,(int)((ulong)DAT_1628_2a1c >> 0x10));
      DESTROYCURSOR(0x1368,*local_6);
      *local_6 = 0;
    }
  }
  return;
}


