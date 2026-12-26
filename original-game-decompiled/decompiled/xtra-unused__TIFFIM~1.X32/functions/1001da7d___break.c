
/* ==== __break @ 1001da7d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001da7d-1001da7d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


