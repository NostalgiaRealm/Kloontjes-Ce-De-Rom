
/* ==== __break @ 10013856 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013856-10013856
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


