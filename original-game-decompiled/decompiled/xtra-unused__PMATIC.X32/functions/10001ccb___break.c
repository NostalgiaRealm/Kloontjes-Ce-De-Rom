
/* ==== __break @ 10001ccb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001ccb-10001ccb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


