
/* ==== FUN_0044738d @ 0044738d ==== 
 * signature: undefined4 __stdcall FUN_0044738d(int param_1, undefined4 * param_2)
 * body: 0044738d-004473fc
 */

undefined4 FUN_0044738d(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0xfa8);
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x18);
  }
  *puVar1 = *param_2;
  if (*(char *)(param_1 + 0x5f2b) != '\0') {
    if (*(int *)(param_1 + 0xfac) == 0) {
      FUN_0043a125(*(uint **)(param_1 + 0xc),(char *)(param_1 + 0xfa8),(char *)(param_1 + 0x1f38),
                   *param_2,0,(int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a))
      ;
    }
    else {
      FUN_00439d19(param_1,0,*param_2);
    }
  }
  return 0;
}


