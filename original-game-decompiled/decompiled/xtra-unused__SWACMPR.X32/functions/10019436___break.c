
/* ==== __break @ 10019436 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10019436-10019436
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


