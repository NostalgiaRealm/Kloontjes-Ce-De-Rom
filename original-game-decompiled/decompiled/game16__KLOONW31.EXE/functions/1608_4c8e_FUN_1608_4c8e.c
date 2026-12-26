
/* ==== FUN_1608_4c8e @ 1608:4c8e ==== 
 * signature: char __stdcall16far FUN_1608_4c8e(int param_1)
 * body: 1608:4c8e-1608:4c9e;1608:4ca0-1608:4cee
 */

char __stdcall16far FUN_1608_4c8e(int param_1)

{
  char cVar1;
  
  if (DAT_1628_0cec != 0) {
    return '\0';
  }
  DAT_1628_0cec = 1;
  FUN_1380_09b2();
  FUN_15d0_9d4a();
  cVar1 = FUN_1610_1ace();
  if (cVar1 != '\0') {
    DAT_1628_0cea = param_1;
    *(undefined1 *)((int)DAT_1628_2592 + 0x7e2) = 1;
    *(undefined1 *)((int)DAT_1628_2592 + 0x7e3) = 1;
    if (param_1 != 1) {
      FUN_1600_5ed8(param_1);
    }
  }
  DAT_1628_0cec = 0;
  return cVar1;
}


