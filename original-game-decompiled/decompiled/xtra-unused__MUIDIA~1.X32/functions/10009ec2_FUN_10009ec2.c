
/* ==== FUN_10009ec2 @ 10009ec2 ==== 
 * signature: undefined __fastcall FUN_10009ec2(undefined4 param_1, byte param_2)
 * body: 10009ec2-10009ec3
 */

void __fastcall FUN_10009ec2(undefined4 param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  byte *in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  
  *(byte *)(unaff_ESI + -0x61f3f000) = *(byte *)(unaff_ESI + -0x61f3f000) | (byte)unaff_EBX;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  iVar2 = *(int *)(unaff_ESI + -0x61e5f000);
  *in_EAX = *in_EAX + param_2;
  *(uint *)(unaff_ESI + -0x61d7f000) =
       *(uint *)(unaff_ESI + -0x61d7f000) & unaff_EBX + iVar2 + (uint)CARRY1(bVar1,param_2);
  *in_EAX = *in_EAX + param_2;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


