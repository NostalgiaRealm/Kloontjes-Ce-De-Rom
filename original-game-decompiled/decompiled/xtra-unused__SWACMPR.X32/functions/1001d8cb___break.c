
/* ==== __break @ 1001d8cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001d8cb-1001d8cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


