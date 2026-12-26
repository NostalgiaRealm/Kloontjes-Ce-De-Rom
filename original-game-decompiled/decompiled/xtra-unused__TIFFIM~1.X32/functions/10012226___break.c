
/* ==== __break @ 10012226 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012226-10012226
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


