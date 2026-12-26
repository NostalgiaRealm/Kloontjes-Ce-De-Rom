
/* ==== __break @ 10010dad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010dad-10010dad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


