
/* ==== __break @ 1000b5ef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b5ef-1000b5ef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


