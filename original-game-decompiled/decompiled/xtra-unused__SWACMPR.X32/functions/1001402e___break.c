
/* ==== __break @ 1001402e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001402e-1001402e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


