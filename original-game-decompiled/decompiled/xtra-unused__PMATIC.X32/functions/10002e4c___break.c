
/* ==== __break @ 10002e4c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002e4c-10002e4c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


