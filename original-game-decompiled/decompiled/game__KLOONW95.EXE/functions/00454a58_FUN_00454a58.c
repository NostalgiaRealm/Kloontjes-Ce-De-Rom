
/* ==== FUN_00454a58 @ 00454a58 ==== 
 * signature: uint __stdcall FUN_00454a58(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00454a58-00454a98
 */

uint FUN_00454a58(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_00454a99(param_1,FUN_00454a2d,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}


