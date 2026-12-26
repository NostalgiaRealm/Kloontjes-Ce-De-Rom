
/* ==== __break @ 1000b4ec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b4ec-1000b4ec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


