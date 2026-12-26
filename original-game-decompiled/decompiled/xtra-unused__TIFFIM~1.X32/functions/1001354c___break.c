
/* ==== __break @ 1001354c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001354c-1001354c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


