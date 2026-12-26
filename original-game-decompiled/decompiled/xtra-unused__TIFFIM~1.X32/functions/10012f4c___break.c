
/* ==== __break @ 10012f4c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012f4c-10012f4c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


