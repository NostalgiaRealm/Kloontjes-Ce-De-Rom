
/* ==== FUN_10013ec1 @ 10013ec1 ==== 
 * signature: undefined __fastcall FUN_10013ec1(undefined4 param_1, int param_2)
 * body: 10013ec1-10013ec3
 */

void __fastcall FUN_10013ec1(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int *in_EAX;
  int *piVar2;
  undefined1 *unaff_ESI;
  
  *in_EAX = *in_EAX + param_2;
  piVar2 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  *piVar2 = *piVar2 + param_2;
  piVar2 = piRam9610013e;
  *piRam9610013e = *piRam9610013e + param_2;
  *piVar2 = *piVar2 + param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


