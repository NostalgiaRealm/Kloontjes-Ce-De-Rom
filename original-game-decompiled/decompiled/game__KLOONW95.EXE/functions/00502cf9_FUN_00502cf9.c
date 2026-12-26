
/* ==== FUN_00502cf9 @ 00502cf9 ==== 
 * signature: uint __stdcall FUN_00502cf9(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00502cf9-00502d39
 */

uint FUN_00502cf9(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_00502d3a(param_1,FUN_00502cce,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}


