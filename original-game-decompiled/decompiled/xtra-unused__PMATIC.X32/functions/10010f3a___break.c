
/* ==== __break @ 10010f3a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010f3a-10010f3a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


