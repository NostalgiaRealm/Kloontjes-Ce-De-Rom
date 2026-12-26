
/* ==== FUN_00456753 @ 00456753 ==== 
 * signature: undefined4 __stdcall FUN_00456753(HGLOBAL param_1)
 * body: 00456753-00456766
 */

undefined4 FUN_00456753(HGLOBAL param_1)

{
  if (param_1 != (HGLOBAL)0x0) {
    GlobalFree(param_1);
  }
  return 0;
}


