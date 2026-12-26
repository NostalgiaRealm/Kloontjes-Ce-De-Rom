
/* ==== __break @ 1000fdae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000fdae-1000fdae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


