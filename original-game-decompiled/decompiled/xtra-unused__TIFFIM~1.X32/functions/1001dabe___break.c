
/* ==== __break @ 1001dabe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001dabe-1001dabe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


