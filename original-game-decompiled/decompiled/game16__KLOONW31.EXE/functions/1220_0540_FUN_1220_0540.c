
/* ==== FUN_1220_0540 @ 1220:0540 ==== 
 * signature: undefined __stdcall16far FUN_1220_0540(undefined2 param_1, undefined4 param_2, int param_3)
 * body: 1220:0540-1220:058a;1220:058c-1220:0595
 */

void __stdcall16far FUN_1220_0540(undefined2 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint *unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  piVar1 = (int *)(param_3 * 2 + -0xf3c);
  local_6 = (int *)CONCAT22(*(undefined2 *)&DAT_1628_1d3e,piVar1);
  if (*piVar1 == 0) {
    unaff_CS = (uint *)&UINT_1628_15e8;
    FUN_15e8_034c(param_3,1);
  }
  if (0 < *local_6) {
    _LLSEEK(unaff_CS,param_1,param_2);
    return;
  }
  return;
}


