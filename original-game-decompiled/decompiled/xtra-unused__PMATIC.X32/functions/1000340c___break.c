
/* ==== __break @ 1000340c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000340c-1000340c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


