
/* ==== __break @ 100058da ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100058da-100058da
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


