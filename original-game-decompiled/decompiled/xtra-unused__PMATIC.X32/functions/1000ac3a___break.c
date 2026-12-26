
/* ==== __break @ 1000ac3a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000ac3a-1000ac3a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


