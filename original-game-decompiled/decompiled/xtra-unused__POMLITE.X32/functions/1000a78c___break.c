
/* ==== __break @ 1000a78c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000a78c-1000a78c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


