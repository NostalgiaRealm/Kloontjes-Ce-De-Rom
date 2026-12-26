
/* ==== __break @ 1000262f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000262f-1000262f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


