
/* ==== __break @ 1000b16b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b16b-1000b16b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


