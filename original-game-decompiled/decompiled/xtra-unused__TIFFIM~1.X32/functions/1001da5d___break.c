
/* ==== __break @ 1001da5d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001da5d-1001da5d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


