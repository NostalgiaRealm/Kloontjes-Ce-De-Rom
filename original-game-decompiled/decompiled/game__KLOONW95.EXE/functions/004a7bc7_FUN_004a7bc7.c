
/* ==== FUN_004a7bc7 @ 004a7bc7 ==== 
 * signature: undefined __stdcall FUN_004a7bc7(undefined4 * param_1)
 * body: 004a7bc7-004a7c05
 */

void FUN_004a7bc7(undefined4 *param_1)

{
  ushort *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (ushort *)(param_1 + 2);
    if (1 < ((byte)*puVar1 & 0x3f)) {
      *puVar1 = *puVar1 - 1;
    }
    if ((*puVar1 & 0x103f) == 1) {
      GlobalUnlock((HGLOBAL)param_1[1]);
      *param_1 = 0xffff;
    }
  }
  return;
}


