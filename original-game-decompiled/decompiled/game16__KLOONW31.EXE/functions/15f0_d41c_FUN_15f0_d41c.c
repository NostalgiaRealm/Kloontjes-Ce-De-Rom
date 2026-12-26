
/* ==== FUN_15f0_d41c @ 15f0:d41c ==== 
 * signature: uint __stdcall16far FUN_15f0_d41c(long * param_1, undefined2 param_2)
 * body: 15f0:d41c-15f0:d452
 */

uint __stdcall16far FUN_15f0_d41c(long *param_1,undefined2 param_2)

{
  int *piVar1;
  uint in_AX;
  
  if (*param_1 == 6) {
    in_AX = 0xb880;
    piVar1 = *(int **)param_1[1];
    if ((*piVar1 == -0x4780) && ((uint *)((int *)piVar1)[1] == (uint *)&UINT_1628_1620)) {
      return 0xb801;
    }
  }
  return in_AX & 0xff00;
}


