
/* ==== FUN_1001fc60 @ 1001fc60 ==== 
 * signature: int __stdcall FUN_1001fc60(int param_1)
 * body: 1001fc60-1001fc7f
 */

int FUN_1001fc60(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_100353ec;
  if (DAT_100353ec < (uint)(&DAT_100352dc)[param_1 * 4]) {
    uVar1 = DAT_100353ec + 16000;
  }
  return uVar1 - (&DAT_100352dc)[param_1 * 4];
}


