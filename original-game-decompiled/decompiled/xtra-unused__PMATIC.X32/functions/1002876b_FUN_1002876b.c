
/* ==== FUN_1002876b @ 1002876b ==== 
 * signature: undefined __cdecl FUN_1002876b(undefined * param_1)
 * body: 1002876b-1002878d
 */

void __cdecl FUN_1002876b(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    if (param_1 == &DAT_1002bfc0) {
      DAT_1002bfb8 = 0;
    }
    else {
      LocalFree(param_1);
    }
  }
  return;
}


