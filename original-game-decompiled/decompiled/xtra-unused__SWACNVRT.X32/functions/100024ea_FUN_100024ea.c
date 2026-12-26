
/* ==== FUN_100024ea @ 100024ea ==== 
 * signature: undefined __fastcall FUN_100024ea(undefined4 param_1)
 * body: 100024ea-100024eb
 */

void __fastcall FUN_100024ea(undefined4 param_1)

{
  code *pcVar1;
  int in_EAX;
  undefined4 unaff_EBX;
  
  *(char *)(in_EAX + -0x5aefffdc) = *(char *)(in_EAX + -0x5aefffdc) + (char)unaff_EBX;
  *(char *)(in_EAX + -0x4aefffdc) = *(char *)(in_EAX + -0x4aefffdc) + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + -0x3aefffdc) = *(char *)(in_EAX + -0x3aefffdc) + (char)((uint)unaff_EBX >> 8);
  *(char *)(in_EAX + 0x100024) = *(char *)(in_EAX + 0x100024) + (char)param_1;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


