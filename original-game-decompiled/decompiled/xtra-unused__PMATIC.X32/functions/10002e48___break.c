
/* ==== __break @ 10002e48 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002e48-10002e48
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


