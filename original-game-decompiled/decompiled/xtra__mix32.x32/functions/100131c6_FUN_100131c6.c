
/* ==== FUN_100131c6 @ 100131c6 ==== 
 * signature: undefined __stdcall FUN_100131c6(void)
 * body: 100131c6-100131e9
 */

void FUN_100131c6(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1001cd20;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1001ce24 = 0;
  DAT_1001ce28 = 0;
  DAT_1001ce30 = 0;
  DAT_1001ce34 = 0;
  DAT_1001ce38 = 0;
  return;
}


