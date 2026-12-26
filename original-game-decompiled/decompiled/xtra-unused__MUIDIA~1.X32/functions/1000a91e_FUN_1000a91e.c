
/* ==== FUN_1000a91e @ 1000a91e ==== 
 * signature: undefined4 __fastcall FUN_1000a91e(byte * param_1, undefined2 param_2)
 * body: 1000a91e-1000a91f
 */

undefined4 __fastcall FUN_1000a91e(byte *param_1,undefined2 param_2)

{
  byte bVar1;
  code *pcVar2;
  byte bVar5;
  char *in_EAX;
  char *pcVar3;
  undefined4 uVar4;
  byte bVar6;
  int unaff_retaddr;
  
  bVar6 = (byte)param_2;
  *in_EAX = *in_EAX + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  uVar4 = in(param_2);
  *(undefined4 *)(unaff_retaddr + 2) = uVar4;
  *param_1 = *param_1 + bVar6;
  if (*param_1 != 0) {
    *param_1 = *param_1 + bVar6;
    bVar1 = *param_1;
    *param_1 = *param_1 + bVar6;
    bVar5 = (byte)((uint)param_1 >> 8);
    *(char *)(unaff_retaddr + -0x58e6eff5) =
         *(char *)(unaff_retaddr + -0x58e6eff5) + bVar5 + CARRY1(bVar1,bVar6);
    *param_1 = *param_1 + bVar6;
    pcVar3 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),
                              CONCAT11(bVar5 & *(byte *)(unaff_retaddr + -0x58d4eff5),(char)param_1)
                             );
    *pcVar3 = *pcVar3 + bVar6;
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return uVar4;
  }
  return 0x1000a859;
}


