
/* ==== __break @ 10013857 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013857-10013857
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


