
/* ==== FUN_100182fb @ 100182fb ==== 
 * signature: undefined __stdcall FUN_100182fb(undefined4 * param_1)
 * body: 100182fb-10018316
 */

void FUN_100182fb(undefined4 *param_1)

{
  if ((HGDIOBJ)*param_1 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*param_1);
    *param_1 = 0;
  }
  return;
}


