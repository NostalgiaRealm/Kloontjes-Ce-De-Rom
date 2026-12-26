
/* ==== __break @ 100032bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100032bf-100032bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


