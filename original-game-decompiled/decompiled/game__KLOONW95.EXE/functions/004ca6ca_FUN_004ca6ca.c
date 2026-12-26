
/* ==== FUN_004ca6ca @ 004ca6ca ==== 
 * signature: undefined __stdcall FUN_004ca6ca(void)
 * body: 004ca6ca-004ca6fb
 */

void FUN_004ca6ca(void)

{
  short sVar1;
  
  sVar1 = (short)((int)(DAT_00535380 + 7) >> 3);
  while (sVar1 = sVar1 + -1, -1 < sVar1) {
    *DAT_00535384 = ~*DAT_00535490;
    DAT_00535490 = DAT_00535490 + 1;
    DAT_00535384 = DAT_00535384 + 1;
  }
  return;
}


