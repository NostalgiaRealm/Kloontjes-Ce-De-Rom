
/* ==== __break @ 1001201c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001201c-1001201c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


