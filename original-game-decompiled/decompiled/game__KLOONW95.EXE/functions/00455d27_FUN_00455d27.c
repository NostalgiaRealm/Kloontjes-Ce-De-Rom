
/* ==== FUN_00455d27 @ 00455d27 ==== 
 * signature: uint __stdcall FUN_00455d27(undefined2 param_1, int * param_2)
 * body: 00455d27-00455d49
 */

uint FUN_00455d27(undefined2 param_1,int *param_2)

{
  *param_2 = 0;
  FUN_0048c31e(param_1,param_2);
  return -(uint)(*param_2 == 0) & 0x80040002;
}


