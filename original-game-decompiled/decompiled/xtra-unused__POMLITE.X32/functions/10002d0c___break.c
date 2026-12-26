
/* ==== __break @ 10002d0c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002d0c-10002d0c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


