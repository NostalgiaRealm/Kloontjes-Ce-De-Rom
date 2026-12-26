
/* ==== __break @ 1001228b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001228b-1001228b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


