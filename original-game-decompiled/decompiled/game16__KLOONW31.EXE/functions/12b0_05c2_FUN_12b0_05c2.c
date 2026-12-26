
/* ==== FUN_12b0_05c2 @ 12b0:05c2 ==== 
 * signature: undefined __cdecl16far FUN_12b0_05c2(void)
 * body: 12b0:05c2-12b0:062d
 */

void __cdecl16far FUN_12b0_05c2(void)

{
  int iVar1;
  
  if ((int)((long *)DAT_1628_0fce)[0x6a] != 0) {
    GLOBALUNLOCK();
    FUN_10c0_056a((int)((long *)DAT_1628_0fce)[0x6a]);
    *(undefined2 *)((long *)DAT_1628_0fce + 0x6a) = 0;
  }
  iVar1 = *(int *)((int)(long *)DAT_1628_0fce + 0x8a);
  if (0 < iVar1) {
    if (iVar1 != DAT_1628_041c) {
      FUN_12a8_01fa(iVar1);
    }
    *(undefined2 *)((int)(long *)DAT_1628_0fce + 0x8a) = 0;
  }
  FUN_12b0_027a();
  FUN_12a8_1b00((long *)DAT_1628_0fce,(int)((ulong)DAT_1628_0fce >> 0x10));
  return;
}


