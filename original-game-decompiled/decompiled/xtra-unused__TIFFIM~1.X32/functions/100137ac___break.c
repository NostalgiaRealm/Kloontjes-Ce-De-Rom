
/* ==== __break @ 100137ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100137ac-100137ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


