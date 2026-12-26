
/* ==== __break @ 10010add ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010add-10010add
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


