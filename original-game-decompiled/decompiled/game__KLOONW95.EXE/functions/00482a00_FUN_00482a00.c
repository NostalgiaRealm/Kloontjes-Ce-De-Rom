
/* ==== FUN_00482a00 @ 00482a00 ==== 
 * signature: int __stdcall FUN_00482a00(int * param_1, short param_2)
 * body: 00482a00-00482a15
 */

int FUN_00482a00(int *param_1,short param_2)

{
  return *param_1 + param_2 * 0x2a + *(int *)(*param_1 + 0x4a);
}


