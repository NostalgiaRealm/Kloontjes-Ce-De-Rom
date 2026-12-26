
/* ==== FUN_004bf623 @ 004bf623 ==== 
 * signature: undefined __stdcall FUN_004bf623(void)
 * body: 004bf623-004bf698
 */

void FUN_004bf623(void)

{
  undefined1 *puVar1;
  
  DAT_005351b0 = (undefined4 *)FUN_0050350c(0xc);
  if (DAT_005351b0 != (undefined4 *)0x0) {
    DAT_0052a28c = 1;
    puVar1 = (undefined1 *)*DAT_005351b0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 1;
    puVar1[2] = 0;
    puVar1[5] = 0;
    puVar1[6] = 8;
    puVar1[4] = 0;
    puVar1[6] = (undefined1)DAT_00533508;
    *(undefined4 *)(puVar1 + 8) = 0;
    if ((DAT_0053350c & 4) != 0) {
      *(undefined4 *)(puVar1 + 8) = 1;
    }
    if ((DAT_0053350c & 0x10) != 0) {
      puVar1[10] = puVar1[10] | 1;
    }
    if ((DAT_0053350c & 2) != 0) {
      puVar1[2] = 1;
    }
    if ((DAT_0053350c & 1) == 0) {
      puVar1[3] = 0;
    }
  }
  return;
}


