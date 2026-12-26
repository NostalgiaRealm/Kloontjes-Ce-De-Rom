
/* ==== __break @ 1000781c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000781c-1000781c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


