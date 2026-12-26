
/* ==== __break @ 1001391f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001391f-1001391f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


