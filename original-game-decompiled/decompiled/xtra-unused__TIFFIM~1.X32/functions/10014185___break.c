
/* ==== __break @ 10014185 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10014185-10014185
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


