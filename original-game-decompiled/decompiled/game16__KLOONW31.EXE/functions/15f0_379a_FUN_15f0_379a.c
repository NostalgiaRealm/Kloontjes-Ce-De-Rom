
/* ==== FUN_15f0_379a @ 15f0:379a ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_379a(uint * param_1, long * param_2, undefined2 param_3)
 * body: 15f0:379a-15f0:37da;15f0:37dc-15f0:37e2
 */

undefined2 __stdcall16far FUN_15f0_379a(uint *param_1,long *param_2,undefined2 param_3)

{
  int *piVar1;
  uint in_AX;
  undefined1 extraout_AH;
  
  if (*param_2 == 6) {
    in_AX = 0xb4f0;
    piVar1 = *(int **)param_2[1];
    if ((*piVar1 == -0x4b10) && ((uint *)((int *)piVar1)[1] == (uint *)&UINT_1628_1620)) {
      FUN_15f0_32d4(param_1,(int *)param_2[1]);
      return CONCAT11(extraout_AH,1);
    }
  }
  return in_AX & 0xff00;
}


