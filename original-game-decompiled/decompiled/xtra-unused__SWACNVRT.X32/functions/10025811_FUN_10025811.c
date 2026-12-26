
/* ==== FUN_10025811 @ 10025811 ==== 
 * signature: undefined __stdcall FUN_10025811(void)
 * body: 10025811-10025834
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10025811(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1008cd90;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1008ce94 = 0;
  _DAT_1008ce98 = 0;
  DAT_1008cea0 = 0;
  DAT_1008cea4 = 0;
  DAT_1008cea8 = 0;
  return;
}


