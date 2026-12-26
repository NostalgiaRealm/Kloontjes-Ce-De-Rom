
/* ==== thunk_FUN_0045817d @ 00503ad7 ==== 
 * signature: undefined __stdcall thunk_FUN_0045817d(void)
 * body: 00503ad7-00503adb
 * thunk to: FUN_0045817d
 */

void thunk_FUN_0045817d(void)

{
  if (((code *)PTR_FUN_0052a1d8 == FUN_0045817d) || (DAT_00528128 != 0)) {
    FUN_0045799f();
  }
  else {
    DAT_00528128 = 1;
    (*(code *)PTR_FUN_0052a1d8)();
    DAT_00528128 = 0;
  }
  return;
}


