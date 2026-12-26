
/* ==== FUN_0043e4ad @ 0043e4ad ==== 
 * signature: undefined __stdcall FUN_0043e4ad(void)
 * body: 0043e4ad-0043e504
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043e4ad(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (100 < DVar1 - _DAT_00527a84) {
    _DAT_00527a84 = DVar1;
    if (*(int *)((int)DAT_00532760 + 0xa2a) != 0) {
      FUN_0043c699();
    }
    (*DAT_00532714)(*DAT_00532760);
    if (*(int *)((int)DAT_00532760 + 0xa2e) != 0) {
      FUN_0043ca7b();
    }
  }
  return;
}


