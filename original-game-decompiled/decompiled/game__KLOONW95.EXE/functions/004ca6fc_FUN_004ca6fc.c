
/* ==== FUN_004ca6fc @ 004ca6fc ==== 
 * signature: undefined __stdcall FUN_004ca6fc(void)
 * body: 004ca6fc-004ca72a
 */

void FUN_004ca6fc(void)

{
  short sVar1;
  
  sVar1 = (short)((int)(DAT_00535380 + 1) >> 1);
  while (sVar1 = sVar1 + -1, -1 < sVar1) {
    *DAT_00535384 = ~*DAT_00535490;
    DAT_00535490 = DAT_00535490 + 1;
    DAT_00535384 = DAT_00535384 + 1;
  }
  return;
}


