
/* ==== __break @ 1001431c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001431c-1001431c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


