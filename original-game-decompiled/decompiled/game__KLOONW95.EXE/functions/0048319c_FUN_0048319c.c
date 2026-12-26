
/* ==== FUN_0048319c @ 0048319c ==== 
 * signature: undefined __stdcall FUN_0048319c(int * param_1, undefined4 * param_2)
 * body: 0048319c-004831d5
 */

void FUN_0048319c(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)FUN_00502f4f(1,1);
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    *(undefined1 *)*puVar1 = 0;
  }
  else {
    puVar1 = FUN_00503027(*(uint **)(*param_1 + 0x1a),1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = 1;
    param_2[1] = puVar1;
  }
  return;
}


