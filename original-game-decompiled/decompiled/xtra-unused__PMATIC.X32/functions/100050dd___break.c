
/* ==== __break @ 100050dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100050dd-100050dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


