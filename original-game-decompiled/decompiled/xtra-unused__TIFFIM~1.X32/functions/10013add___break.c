
/* ==== __break @ 10013add ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013add-10013add
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


