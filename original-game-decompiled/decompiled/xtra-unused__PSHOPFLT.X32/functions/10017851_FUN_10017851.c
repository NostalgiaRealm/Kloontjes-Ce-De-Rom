
/* ==== FUN_10017851 @ 10017851 ==== 
 * signature: undefined __stdcall FUN_10017851(void)
 * body: 10017851-10017874
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10017851(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1001ef40;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1001f044 = 0;
  _DAT_1001f048 = 0;
  DAT_1001f050 = 0;
  DAT_1001f054 = 0;
  DAT_1001f058 = 0;
  return;
}


