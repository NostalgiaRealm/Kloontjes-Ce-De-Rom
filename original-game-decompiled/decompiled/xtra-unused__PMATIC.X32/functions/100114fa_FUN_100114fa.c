
/* ==== FUN_100114fa @ 100114fa ==== 
 * signature: undefined __fastcall FUN_100114fa(undefined4 param_1, int param_2)
 * body: 100114fa-100114fb
 */

void __fastcall FUN_100114fa(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int *in_EAX;
  
  out(0x14,in_EAX);
  *in_EAX = *in_EAX + param_2;
  out(0x14,in_EAX);
  *in_EAX = *in_EAX + param_2;
  out(0x14,in_EAX);
  *in_EAX = *in_EAX + param_2;
  out(0x14,in_EAX);
  *in_EAX = *in_EAX + param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


