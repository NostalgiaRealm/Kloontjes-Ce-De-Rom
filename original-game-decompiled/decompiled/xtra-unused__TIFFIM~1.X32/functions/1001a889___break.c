
/* ==== __break @ 1001a889 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a889-1001a889
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


