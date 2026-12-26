
/* ==== FUN_1001e9e0 @ 1001e9e0 ==== 
 * signature: undefined __cdecl FUN_1001e9e0(undefined * param_1)
 * body: 1001e9e0-1001ea02
 */

void __cdecl FUN_1001e9e0(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    if (param_1 == &DAT_10022fc0) {
      DAT_10022fb8 = 0;
    }
    else {
      LocalFree(param_1);
    }
  }
  return;
}


