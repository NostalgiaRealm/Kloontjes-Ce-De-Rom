
/* ==== FUN_10023744 @ 10023744 ==== 
 * signature: undefined __stdcall FUN_10023744(void)
 * body: 10023744-10023770
 */

void FUN_10023744(void)

{
  uint *puVar1;
  
  if ((DAT_1008d0a0 != 0) && (puVar1 = *(uint **)(DAT_1008d0a0 + 4), (*puVar1 & 0x10008) != 0)) {
    puVar1[8] = 0;
    puVar1[9] = 0xffff;
  }
  return;
}


