
/* ==== __break @ 1001402b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001402b-1001402b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


