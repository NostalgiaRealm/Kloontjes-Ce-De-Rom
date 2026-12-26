
/* ==== FUN_10014e4b @ 10014e4b ==== 
 * signature: undefined __stdcall FUN_10014e4b(void)
 * body: 10014e4b-10014e6e
 */

void FUN_10014e4b(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100351a8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100352ac = 0;
  DAT_100352b0 = 0;
  DAT_100352b8 = 0;
  DAT_100352bc = 0;
  DAT_100352c0 = 0;
  return;
}


