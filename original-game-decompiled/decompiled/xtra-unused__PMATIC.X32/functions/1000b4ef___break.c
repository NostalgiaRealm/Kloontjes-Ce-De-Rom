
/* ==== __break @ 1000b4ef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b4ef-1000b4ef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


