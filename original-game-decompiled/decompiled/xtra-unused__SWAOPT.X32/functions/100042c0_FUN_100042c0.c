
/* ==== FUN_100042c0 @ 100042c0 ==== 
 * signature: undefined4 __stdcall FUN_100042c0(SIZE_T param_1, undefined1 param_2)
 * body: 100042c0-100042eb
 */

undefined4 FUN_100042c0(SIZE_T param_1,undefined1 param_2)

{
  if (param_1 == 0) {
    return 0x80040001;
  }
  DAT_10018158 = GlobalAlloc(0x42,param_1);
  DAT_10018150 = param_2;
  return 0;
}


