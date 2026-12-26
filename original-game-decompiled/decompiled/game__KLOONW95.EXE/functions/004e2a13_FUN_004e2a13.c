
/* ==== FUN_004e2a13 @ 004e2a13 ==== 
 * signature: int __stdcall FUN_004e2a13(int * param_1, int * param_2)
 * body: 004e2a13-004e2a31
 */

int FUN_004e2a13(int *param_1,int *param_2)

{
  return ((param_1[1] + 0x7e) * *param_1) % *(int *)(*param_2 + 0x5f6e);
}


