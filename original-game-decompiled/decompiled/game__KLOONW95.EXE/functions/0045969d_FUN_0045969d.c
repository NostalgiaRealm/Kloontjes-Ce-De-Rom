
/* ==== FUN_0045969d @ 0045969d ==== 
 * signature: undefined __stdcall FUN_0045969d(void)
 * body: 0045969d-00459703
 */

void FUN_0045969d(void)

{
  uint *puVar1;
  
  puVar1 = &DAT_00528320;
  do {
    if (*puVar1 != 0) {
      FUN_00503856(*puVar1);
    }
    if (puVar1[1] != 0) {
      FUN_00503856(puVar1[1]);
    }
    if ((puVar1[-2] != 0) && (puVar1[2] != 0)) {
      FUN_00503856(puVar1[-2]);
    }
    puVar1 = puVar1 + 7;
  } while (puVar1 < &DAT_005286d8);
  if (DAT_00528158 != (int *)0x0) {
    (**(code **)(*DAT_00528158 + 8))(DAT_00528158);
  }
  if (DAT_0052815c != (int *)0x0) {
    (**(code **)(*DAT_0052815c + 8))(DAT_0052815c);
  }
  return;
}


