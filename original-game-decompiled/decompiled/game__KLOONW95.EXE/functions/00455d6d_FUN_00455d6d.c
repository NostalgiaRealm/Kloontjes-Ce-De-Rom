
/* ==== FUN_00455d6d @ 00455d6d ==== 
 * signature: uint __stdcall FUN_00455d6d(undefined2 param_1, int * param_2)
 * body: 00455d6d-00455d8f
 */

uint FUN_00455d6d(undefined2 param_1,int *param_2)

{
  *param_2 = 0;
  FUN_0048c64d(param_1,param_2);
  return -(uint)(*param_2 == 0) & 0x80040001;
}


