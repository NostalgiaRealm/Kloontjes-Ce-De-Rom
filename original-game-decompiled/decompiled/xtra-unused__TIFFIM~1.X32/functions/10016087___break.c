
/* ==== __break @ 10016087 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10016087-10016087
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


