
/* ==== FUN_004d771b @ 004d771b ==== 
 * signature: undefined __stdcall FUN_004d771b(int * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 004d771b-004d7754
 */

void FUN_004d771b(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  *(undefined2 *)(*param_1 + 2) = param_3;
  *(undefined2 *)(*param_1 + 4) = param_2;
  *(undefined2 *)(*param_1 + 6) = param_5;
  *(undefined2 *)(*param_1 + 8) = param_4;
  FUN_004d6ee7(param_1);
  return;
}


