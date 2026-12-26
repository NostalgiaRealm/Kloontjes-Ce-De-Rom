
/* ==== FUN_10025a76 @ 10025a76 ==== 
 * signature: undefined __thiscall FUN_10025a76(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 10025a76-10025a77
 */

/* WARNING: Unable to track spacebase fully for stack */

void __thiscall FUN_10025a76(void *this,undefined4 param_1,undefined4 *param_2)

{
  longlong lVar1;
  code *pcVar2;
  char *in_EAX;
  char cVar3;
  undefined3 uVar4;
  int unaff_EDI;
  
  uVar4 = (undefined3)((uint)*param_2 >> 8);
  cVar3 = (char)*param_2 + *in_EAX;
  lVar1 = (longlong)*(int *)(CONCAT31(uVar4,cVar3) + 2) * 0x25a6910;
  *(char *)((int)this + 0x5a) =
       *(char *)((int)this + 0x5a) + (char)((uint)this >> 8) + ((int)lVar1 != lVar1);
  lVar1 = (longlong)*(int *)(CONCAT31(uVar4,cVar3 + *in_EAX) + 2) * 0x2596810;
  *in_EAX = *in_EAX + (char)in_EAX + ((int)lVar1 != lVar1);
  *(int *)(unaff_EDI + -1) = (int)(in_EAX + *(int *)(unaff_EDI + -1));
  *(undefined2 *)(param_2 + 0xc2) = *(undefined2 *)(param_2 + 0xc2);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


