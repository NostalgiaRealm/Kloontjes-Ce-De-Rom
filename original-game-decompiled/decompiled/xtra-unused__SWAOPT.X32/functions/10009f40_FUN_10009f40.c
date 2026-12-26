
/* ==== FUN_10009f40 @ 10009f40 ==== 
 * signature: undefined4 __stdcall FUN_10009f40(int param_1)
 * body: 10009f40-10009f5b
 */

undefined4 FUN_10009f40(int param_1)

{
  if (param_1 == 0) {
    return 0x80040001;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}


