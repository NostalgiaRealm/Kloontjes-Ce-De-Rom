
/* ==== switchD_1008:34ff::caseD_7e @ 1008:1566 ==== 
 * signature: undefined __stdcall16near caseD_7e(void)
 * body: 1008:1566-1008:1579
 */

void switchD_1008:34ff::caseD_7e(void)

{
  code *pcVar1;
  
  if ((s_button_1628_02cc._2_2_ & 1) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    DOS3CALL();
  }
  FUN_1008_16f5();
  return;
}


