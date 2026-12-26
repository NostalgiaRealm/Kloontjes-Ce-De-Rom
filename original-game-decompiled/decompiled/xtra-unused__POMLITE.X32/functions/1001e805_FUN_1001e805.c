
/* ==== FUN_1001e805 @ 1001e805 ==== 
 * signature: undefined __cdecl FUN_1001e805(undefined * param_1)
 * body: 1001e805-1001e827
 */

void __cdecl FUN_1001e805(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    if (param_1 == &DAT_10023170) {
      DAT_1002316c = 0;
    }
    else {
      LocalFree(param_1);
    }
  }
  return;
}


