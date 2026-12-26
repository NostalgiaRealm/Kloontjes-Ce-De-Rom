
/* ==== __break @ 1000b6da ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b6da-1000b6da
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


