
/* ==== __break @ 10002784 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002784-10002784
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


