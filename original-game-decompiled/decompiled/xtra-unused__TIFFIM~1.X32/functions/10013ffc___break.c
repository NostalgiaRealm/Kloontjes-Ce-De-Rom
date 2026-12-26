
/* ==== __break @ 10013ffc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013ffc-10013ffc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


