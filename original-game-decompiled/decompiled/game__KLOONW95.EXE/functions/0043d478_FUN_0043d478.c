
/* ==== FUN_0043d478 @ 0043d478 ==== 
 * signature: undefined __stdcall FUN_0043d478(void)
 * body: 0043d478-0043d4fc
 */

void FUN_0043d478(void)

{
  FUN_0043dcb7();
  FUN_0043c5a6();
  FUN_0043c743();
  if (*DAT_00532760 != 0) {
    (*DAT_00532724)(*DAT_00532760,0);
  }
  FUN_0043cffe();
  if (DAT_00532730 != (code *)0x0) {
    (*DAT_00532730)(*DAT_00532760);
  }
  *DAT_00532760 = 0;
  if (*(HMODULE *)((int)DAT_00532760 + 0xa26) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)((int)DAT_00532760 + 0xa26));
    *(undefined4 *)((int)DAT_00532760 + 0xa26) = 0;
  }
  FUN_0043d513();
  _memset(DAT_00532760,0,0xb66);
  return;
}


