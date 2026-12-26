
/* ==== FUN_13c0_0544 @ 13c0:0544 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0544(undefined2 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 13c0:0544-13c0:0569
 */

void __stdcall16far FUN_13c0_0544(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  
  if (*(int *)((int)*param_2 + 0x38) != 0) {
    SETWINDOWWORD(unaff_CS,param_1,0);
  }
  return;
}


