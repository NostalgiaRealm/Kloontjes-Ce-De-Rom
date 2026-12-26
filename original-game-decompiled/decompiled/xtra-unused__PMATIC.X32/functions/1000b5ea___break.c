
/* ==== __break @ 1000b5ea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b5ea-1000b5ea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


