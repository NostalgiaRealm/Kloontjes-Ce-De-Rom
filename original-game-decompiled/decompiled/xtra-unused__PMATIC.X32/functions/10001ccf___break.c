
/* ==== __break @ 10001ccf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001ccf-10001ccf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


