
/* ==== FUN_0040eb42 @ 0040eb42 ==== 
 * signature: undefined __stdcall FUN_0040eb42(int * param_1, WORD param_2)
 * body: 0040eb42-0040eb5e
 */

void FUN_0040eb42(int *param_1,WORD param_2)

{
  if (*(HWND *)(*param_1 + 0x3a) != (HWND)0x0) {
    SetWindowWord(*(HWND *)(*param_1 + 0x3a),0,param_2);
  }
  return;
}


