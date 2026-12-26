
/* ==== FUN_10003101 @ 10003101 ==== 
 * signature: undefined __stdcall FUN_10003101(void)
 * body: 10003101-10003124
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003101(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100071a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100072a4 = 0;
  _DAT_100072a8 = 0;
  DAT_100072b0 = 0;
  DAT_100072b4 = 0;
  DAT_100072b8 = 0;
  return;
}


