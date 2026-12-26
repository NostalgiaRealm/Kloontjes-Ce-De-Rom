
/* ==== FUN_10017240 @ 10017240 ==== 
 * signature: undefined4 __stdcall FUN_10017240(SIZE_T param_1, undefined1 param_2)
 * body: 10017240-1001726b
 */

undefined4 FUN_10017240(SIZE_T param_1,undefined1 param_2)

{
  if (param_1 == 0) {
    return 0x80040001;
  }
  DAT_1002b18c = GlobalAlloc(0x42,param_1);
  DAT_1002b184 = param_2;
  return 0;
}


