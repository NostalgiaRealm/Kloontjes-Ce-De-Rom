
/* ==== __break @ 1001372b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001372b-1001372b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


