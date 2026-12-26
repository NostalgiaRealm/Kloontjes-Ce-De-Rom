
/* ==== __break @ 1000e57c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e57c-1000e57c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


