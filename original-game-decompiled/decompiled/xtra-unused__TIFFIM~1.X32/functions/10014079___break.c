
/* ==== __break @ 10014079 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10014079-10014079
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


