
/* ==== __break @ 10013fbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013fbf-10013fbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


