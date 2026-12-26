
/* ==== __break @ 1000a784 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000a784-1000a784
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


