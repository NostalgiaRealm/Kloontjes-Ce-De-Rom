
/* ==== __break @ 1001a867 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a867-1001a867
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


