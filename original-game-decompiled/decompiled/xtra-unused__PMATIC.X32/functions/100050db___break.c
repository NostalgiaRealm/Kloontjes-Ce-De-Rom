
/* ==== __break @ 100050db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100050db-100050db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


