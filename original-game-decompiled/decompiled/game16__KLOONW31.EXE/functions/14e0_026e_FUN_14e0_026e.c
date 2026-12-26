
/* ==== FUN_14e0_026e @ 14e0:026e ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_026e(long * param_1, undefined2 param_2)
 * body: 14e0:026e-14e0:0290;14e0:0292-14e0:0299
 */

undefined4 __stdcall16far FUN_14e0_026e(long *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 1) {
    uVar1 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)param_1[1]);
    return uVar1;
  }
  return 0;
}


