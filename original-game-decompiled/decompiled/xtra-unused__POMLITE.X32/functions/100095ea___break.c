
/* ==== __break @ 100095ea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100095ea-100095ea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


