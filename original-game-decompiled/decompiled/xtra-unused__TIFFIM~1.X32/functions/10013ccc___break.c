
/* ==== __break @ 10013ccc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013ccc-10013ccc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


