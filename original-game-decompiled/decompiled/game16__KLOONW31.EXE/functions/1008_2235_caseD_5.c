
/* ==== switchD_1008:34ff::caseD_5 @ 1008:2235 ==== 
 * signature: undefined __stdcall16near caseD_5(void)
 * body: 1008:2235-1008:224a
 */

void switchD_1008:34ff::caseD_5(void)

{
  code *pcVar1;
  
  if ((s_button_1628_02cc._2_2_ & 1) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    DOS3CALL();
  }
  FUN_1008_358c();
  return;
}


