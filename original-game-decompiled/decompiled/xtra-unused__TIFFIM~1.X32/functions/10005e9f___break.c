
/* ==== __break @ 10005e9f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005e9f-10005e9f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


