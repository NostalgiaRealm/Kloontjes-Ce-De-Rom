
/* ==== __break @ 10018bc7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bc7-10018bc7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


