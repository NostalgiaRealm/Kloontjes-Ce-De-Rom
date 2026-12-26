
/* ==== __break @ 1000b6db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b6db-1000b6db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


