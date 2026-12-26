
/* ==== FUN_1300_0fc6 @ 1300:0fc6 ==== 
 * signature: undefined4 __stdcall16far FUN_1300_0fc6(int * param_1, int param_2, undefined2 param_3)
 * body: 1300:0fc6-1300:0fe3
 */

undefined4 __stdcall16far FUN_1300_0fc6(int *param_1,int param_2,undefined2 param_3)

{
  return CONCAT22(*(undefined2 *)(*param_1 + param_2 + 0xc),*(undefined2 *)(*param_1 + param_2 + 10)
                 );
}


