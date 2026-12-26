
/* ==== __break @ 100050dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100050dc-100050dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


