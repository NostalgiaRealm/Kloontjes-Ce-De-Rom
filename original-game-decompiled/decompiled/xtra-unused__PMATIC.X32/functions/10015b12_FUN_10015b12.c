
/* ==== FUN_10015b12 @ 10015b12 ==== 
 * signature: undefined __stdcall FUN_10015b12(void)
 * body: 10015b12-10015b32
 */

void FUN_10015b12(void)

{
  FUN_1001610e();
  if (DAT_100355e0 != 0xffffffff) {
    TlsFree(DAT_100355e0);
    DAT_100355e0 = 0xffffffff;
  }
  return;
}


