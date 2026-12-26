
/* ==== FUN_1138_0480 @ 1138:0480 ==== 
 * signature: undefined __stdcall16far FUN_1138_0480(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, ulong * param_5)
 * body: 1138:0480-1138:04c9
 */

void __stdcall16far
FUN_1138_0480(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             ulong *param_5)

{
  *(undefined2 *)((int)*param_5 + 2) = param_3;
  *(undefined2 *)((int)*param_5 + 4) = param_4;
  *(undefined2 *)((int)*param_5 + 6) = param_1;
  *(undefined2 *)((int)*param_5 + 8) = param_2;
  FUN_1010_0522(param_5);
  return;
}


