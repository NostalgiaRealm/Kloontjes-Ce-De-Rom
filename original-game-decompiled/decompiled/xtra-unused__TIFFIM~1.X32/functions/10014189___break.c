
/* ==== __break @ 10014189 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10014189-10014189
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


