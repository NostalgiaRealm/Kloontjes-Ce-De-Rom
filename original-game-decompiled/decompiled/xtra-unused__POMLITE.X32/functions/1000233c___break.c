
/* ==== __break @ 1000233c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000233c-1000233c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


