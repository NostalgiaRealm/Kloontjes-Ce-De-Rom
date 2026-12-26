
/* ==== FUN_10028590 @ 10028590 ==== 
 * signature: undefined __cdecl FUN_10028590(undefined * param_1)
 * body: 10028590-100285b2
 */

void __cdecl FUN_10028590(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    if (param_1 == &DAT_1002c170) {
      DAT_1002c16c = 0;
    }
    else {
      LocalFree(param_1);
    }
  }
  return;
}


