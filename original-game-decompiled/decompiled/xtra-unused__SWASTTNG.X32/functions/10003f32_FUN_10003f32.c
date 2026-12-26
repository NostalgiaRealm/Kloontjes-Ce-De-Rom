
/* ==== FUN_10003f32 @ 10003f32 ==== 
 * signature: undefined FUN_10003f32(void)
 * body: 10003f32-10003f32
 */

void FUN_10003f32(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


