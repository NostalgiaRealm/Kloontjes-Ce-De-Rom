
/* ==== FUN_10004879 @ 10004879 ==== 
 * signature: undefined __fastcall FUN_10004879(undefined4 param_1, char param_2)
 * body: 10004879-1000487b
 */

void __fastcall FUN_10004879(undefined4 param_1,char param_2)

{
  code *pcVar1;
  int in_EAX;
  
  *(char *)(in_EAX + -1) = *(char *)(in_EAX + -1) + param_2;
  *(char *)(in_EAX + -2) = *(char *)(in_EAX + -2) + param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


