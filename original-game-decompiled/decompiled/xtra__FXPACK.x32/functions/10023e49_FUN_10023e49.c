
/* ==== FUN_10023e49 @ 10023e49 ==== 
 * signature: undefined __stdcall FUN_10023e49(void)
 * body: 10023e49-10023e4b
 */

void FUN_10023e49(void)

{
  code *pcVar1;
  short in_AX;
  
  if (in_AX < 0x1003) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


