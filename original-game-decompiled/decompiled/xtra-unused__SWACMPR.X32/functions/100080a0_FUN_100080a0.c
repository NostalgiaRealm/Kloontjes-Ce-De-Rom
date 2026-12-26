
/* ==== FUN_100080a0 @ 100080a0 ==== 
 * signature: undefined __stdcall FUN_100080a0(HGLOBAL param_1)
 * body: 100080a0-100080b1
 */

void FUN_100080a0(HGLOBAL param_1)

{
  if (param_1 != (HGLOBAL)0x0) {
    GlobalFree(param_1);
  }
  return;
}


