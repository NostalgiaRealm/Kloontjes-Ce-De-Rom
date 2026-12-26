
/* ==== __break @ 100140db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140db-100140db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


