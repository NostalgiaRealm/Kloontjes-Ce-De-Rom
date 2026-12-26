
/* ==== __break @ 1001da7c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001da7c-1001da7c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


