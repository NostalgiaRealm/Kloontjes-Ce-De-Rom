
/* ==== FUN_15e0_4462 @ 15e0:4462 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_4462(long * param_1, undefined2 param_2, undefined2 param_3)
 * body: 15e0:4462-15e0:4492;15e0:4494-15e0:449b
 */

undefined4 __stdcall16far FUN_15e0_4462(long *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0;
  FUN_15f8_4f8a(param_1,param_2,param_3);
  if (*param_1 == 0) {
    return 0x80040001;
  }
  return 0;
}


