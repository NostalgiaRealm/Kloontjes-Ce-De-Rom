
/* ==== __break @ 10011ec2 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011ec2-10011ec2
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


