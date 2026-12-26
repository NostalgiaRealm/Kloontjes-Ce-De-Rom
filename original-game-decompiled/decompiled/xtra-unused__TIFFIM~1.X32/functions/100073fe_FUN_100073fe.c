
/* ==== FUN_100073fe @ 100073fe ==== 
 * signature: undefined4 __fastcall FUN_100073fe(char param_1, int param_2, int param_3)
 * body: 100073fe-100073ff
 */

undefined4 __fastcall FUN_100073fe(char param_1,int param_2,int param_3)

{
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  int *piVar3;
  byte bVar4;
  char unaff_BL;
  int unaff_ESI;
  char in_CF;
  int unaff_retaddr;
  
  pbVar2 = (byte *)(in_EAX + 1);
  *(char *)(param_2 + 0x72) = *(char *)(param_2 + 0x72) + param_1 + in_CF;
  bVar1 = *pbVar2;
  bVar4 = (byte)param_2;
  *pbVar2 = *pbVar2 + bVar4;
  *(char *)(unaff_ESI + 0x72) = *(char *)(unaff_ESI + 0x72) + unaff_BL + CARRY1(bVar1,bVar4);
  *pbVar2 = *pbVar2 + bVar4;
  piVar3 = FUN_1000bf80(unaff_retaddr,param_3,0);
  if (piVar3 == (int *)0x0) {
    FUN_100062b0(s_TIFFSetField_1002f294,s__s__Unknown__stag__u_1002f3a0);
    return 0;
  }
  if (((param_3 != 0x101) && ((*(byte *)(unaff_retaddr + 0xc) & 0x40) != 0)) &&
     (*(char *)((int)piVar3 + 0xe) == '\0')) {
    FUN_100062b0(s_TIFFSetField_1002f294,s__s__Cannot_modify_tag___s__while_1002f374);
    return 0;
  }
  return 1;
}


