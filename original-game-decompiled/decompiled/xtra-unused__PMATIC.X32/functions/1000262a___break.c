
/* ==== __break @ 1000262a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000262a-1000262a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


