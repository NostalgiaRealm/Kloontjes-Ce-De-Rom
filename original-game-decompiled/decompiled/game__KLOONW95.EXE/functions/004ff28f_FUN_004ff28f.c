
/* ==== FUN_004ff28f @ 004ff28f ==== 
 * signature: bool __stdcall FUN_004ff28f(int param_1)
 * body: 004ff28f-004ff2ae
 */

bool FUN_004ff28f(int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (DAT_0052b240 == 0) {
    bVar1 = *(char *)(param_1 + 0x71) == '\x01';
  }
  return bVar1;
}


