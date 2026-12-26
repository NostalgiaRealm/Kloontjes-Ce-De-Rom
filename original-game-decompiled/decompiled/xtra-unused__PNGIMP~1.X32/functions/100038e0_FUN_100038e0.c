
/* ==== FUN_100038e0 @ 100038e0 ==== 
 * signature: undefined4 __stdcall FUN_100038e0(int param_1, undefined4 * param_2)
 * body: 100038e0-100038ff
 */

undefined4 FUN_100038e0(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80040001;
  }
  *param_2 = 0xffffffff;
  return 0;
}


