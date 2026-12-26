
/* ==== FUN_00455d4a @ 00455d4a ==== 
 * signature: uint __stdcall FUN_00455d4a(short param_1, int * param_2)
 * body: 00455d4a-00455d6c
 */

uint FUN_00455d4a(short param_1,int *param_2)

{
  *param_2 = 0;
  FUN_0048ca3f(param_1,param_2);
  return -(uint)(*param_2 == 0) & 0x80040001;
}


