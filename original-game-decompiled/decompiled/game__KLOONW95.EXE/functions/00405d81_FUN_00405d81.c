
/* ==== FUN_00405d81 @ 00405d81 ==== 
 * signature: undefined __stdcall FUN_00405d81(int * param_1, undefined1 param_2)
 * body: 00405d81-00405d9c
 */

void FUN_00405d81(int *param_1,undefined1 param_2)

{
  if (*(int *)(*param_1 + 0x18) != -1) {
    *(undefined1 *)(*param_1 + 0x4a) = param_2;
    FUN_00405805(param_1);
  }
  return;
}


