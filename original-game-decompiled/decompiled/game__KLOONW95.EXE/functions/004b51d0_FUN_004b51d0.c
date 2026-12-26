
/* ==== FUN_004b51d0 @ 004b51d0 ==== 
 * signature: undefined __stdcall FUN_004b51d0(undefined4 * param_1)
 * body: 004b51d0-004b51eb
 */

void FUN_004b51d0(undefined4 *param_1)

{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0;
  }
  return;
}


