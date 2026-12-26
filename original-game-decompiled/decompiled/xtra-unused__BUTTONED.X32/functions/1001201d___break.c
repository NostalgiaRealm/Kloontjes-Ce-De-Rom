
/* ==== __break @ 1001201d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001201d-1001201d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


