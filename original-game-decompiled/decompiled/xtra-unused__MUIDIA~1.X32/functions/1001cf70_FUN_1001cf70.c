
/* ==== FUN_1001cf70 @ 1001cf70 ==== 
 * signature: undefined FUN_1001cf70(void)
 * body: 1001cf70-1001cfa5
 */

void FUN_1001cf70(void)

{
  DAT_1002d1ec = (undefined4 *)FUN_1001da70(0x80);
  if (DAT_1002d1ec == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1002d1ec = 0;
  DAT_1002d1e8 = DAT_1002d1ec;
  return;
}


