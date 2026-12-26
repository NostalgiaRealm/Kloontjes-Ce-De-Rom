
/* ==== __break @ 1000b6dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b6dd-1000b6dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


