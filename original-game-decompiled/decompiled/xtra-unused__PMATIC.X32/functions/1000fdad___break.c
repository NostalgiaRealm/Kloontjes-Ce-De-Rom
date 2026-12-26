
/* ==== __break @ 1000fdad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000fdad-1000fdad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


