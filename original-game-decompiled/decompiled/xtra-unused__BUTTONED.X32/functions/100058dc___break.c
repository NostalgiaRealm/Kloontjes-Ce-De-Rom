
/* ==== __break @ 100058dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100058dc-100058dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


