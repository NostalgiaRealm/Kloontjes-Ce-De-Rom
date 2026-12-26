
/* ==== FUN_1000bc55 @ 1000bc55 ==== 
 * signature: undefined __fastcall FUN_1000bc55(undefined4 param_1, undefined2 param_2)
 * body: 1000bc55-1000bc57
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_1000bc55(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  char *in_EAX;
  undefined4 *unaff_ESI;
  
  out(*unaff_ESI,param_2);
  *in_EAX = *in_EAX + (char)param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


