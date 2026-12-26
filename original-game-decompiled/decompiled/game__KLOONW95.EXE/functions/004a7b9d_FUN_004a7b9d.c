
/* ==== FUN_004a7b9d @ 004a7b9d ==== 
 * signature: undefined __stdcall FUN_004a7b9d(undefined4 * param_1)
 * body: 004a7b9d-004a7bc6
 */

void FUN_004a7b9d(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if ((*(ushort *)(param_1 + 2) & 0x103f) == 1) {
      pvVar1 = GlobalLock((HGLOBAL)param_1[1]);
      *param_1 = pvVar1;
    }
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  }
  return;
}


