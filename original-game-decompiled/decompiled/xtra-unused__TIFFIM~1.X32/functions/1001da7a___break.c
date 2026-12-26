
/* ==== __break @ 1001da7a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001da7a-1001da7a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


