
/* ==== __break @ 1000b79f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b79f-1000b79f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


