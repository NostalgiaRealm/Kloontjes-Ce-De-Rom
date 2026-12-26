
/* ==== __break @ 10006fbc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fbc-10006fbc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


