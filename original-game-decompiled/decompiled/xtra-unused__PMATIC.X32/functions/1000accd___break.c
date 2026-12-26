
/* ==== __break @ 1000accd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000accd-1000accd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


