
/* ==== FUN_15f8_5e56 @ 15f8:5e56 ==== 
 * signature: uint __stdcall16far FUN_15f8_5e56(long * param_1, undefined2 param_2)
 * body: 15f8:5e56-15f8:5e8c
 */

uint __stdcall16far FUN_15f8_5e56(long *param_1,undefined2 param_2)

{
  int *piVar1;
  uint in_AX;
  
  if (*param_1 == 6) {
    in_AX = 0xb9b0;
    piVar1 = *(int **)param_1[1];
    if ((*piVar1 == -18000) && ((uint *)((int *)piVar1)[1] == (uint *)&UINT_1628_1620)) {
      return 0xb901;
    }
  }
  return in_AX & 0xff00;
}


