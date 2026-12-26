
/* ==== __break @ 10004658 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004658-10004658
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


