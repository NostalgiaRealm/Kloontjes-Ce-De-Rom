
/* ==== __break @ 1000262c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000262c-1000262c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


