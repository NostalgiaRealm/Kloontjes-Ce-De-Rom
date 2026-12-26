
/* ==== FUN_10003ce0 @ 10003ce0 ==== 
 * signature: int __stdcall FUN_10003ce0(int * param_1)
 * body: 10003ce0-10003cf5
 */

int FUN_10003ce0(int *param_1)

{
  if (*param_1 != 0) {
    return *(int *)(*param_1 + 0xc);
  }
  return param_1[1];
}


