
/* ==== FUN_15c0_f4f8 @ 15c0:f4f8 ==== 
 * signature: undefined1 __stdcall16far FUN_15c0_f4f8(int * param_1, undefined2 param_2)
 * body: 15c0:f4f8-15c0:f51c;15c0:f51e-15c0:f524
 */

undefined1 __stdcall16far FUN_15c0_f4f8(int *param_1,undefined2 param_2)

{
  char cVar1;
  
  cVar1 = FUN_15c0_eda2((int *)CONCAT22(param_2,param_1));
  if ((cVar1 != '\0') && ((*(byte *)(param_1 + 6) & 0x40) != 0)) {
    return 1;
  }
  return 0;
}


