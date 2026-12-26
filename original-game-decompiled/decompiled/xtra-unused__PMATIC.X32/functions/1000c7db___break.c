
/* ==== __break @ 1000c7db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c7db-1000c7db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


