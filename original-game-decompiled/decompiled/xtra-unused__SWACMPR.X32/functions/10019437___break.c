
/* ==== __break @ 10019437 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10019437-10019437
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


