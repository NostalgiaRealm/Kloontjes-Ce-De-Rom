
/* ==== FUN_10011c50 @ 10011c50 ==== 
 * signature: undefined4 * __stdcall FUN_10011c50(void)
 * body: 10011c50-10011cc3
 */

undefined4 * FUN_10011c50(void)

{
  if (DAT_1001e4d0 == '\0') {
    DAT_1001e4d0 = '\x01';
    DAT_1001b160 = FUN_10011afd;
    DAT_1001b164 = FUN_10011b28;
    DAT_1001b168 = FUN_10011b58;
    DAT_1001b16c = FUN_10002364;
  }
  return &DAT_1001b160;
}


