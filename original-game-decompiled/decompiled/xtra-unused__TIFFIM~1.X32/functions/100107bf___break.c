
/* ==== __break @ 100107bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100107bf-100107bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


