
/* ==== FUN_15f0_303a @ 15f0:303a ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_303a(uint * param_1, long * param_2, undefined2 param_3)
 * body: 15f0:303a-15f0:307a;15f0:307c-15f0:3082
 */

undefined2 __stdcall16far FUN_15f0_303a(uint *param_1,long *param_2,undefined2 param_3)

{
  int *piVar1;
  uint in_AX;
  undefined1 extraout_AH;
  
  if (*param_2 == 6) {
    in_AX = 0xb4c0;
    piVar1 = *(int **)param_2[1];
    if ((*piVar1 == -0x4b40) && ((uint *)((int *)piVar1)[1] == (uint *)&UINT_1628_1620)) {
      FUN_15f0_257e(param_1,(int *)param_2[1]);
      return CONCAT11(extraout_AH,1);
    }
  }
  return in_AX & 0xff00;
}


