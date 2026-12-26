
/* ==== FUN_00455f89 @ 00455f89 ==== 
 * signature: undefined4 __stdcall FUN_00455f89(int * param_1, short * param_2)
 * body: 00455f89-0045603b
 */

undefined4 FUN_00455f89(int *param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar4;
  undefined1 local_248 [316];
  byte local_10c [264];
  
  if (*param_1 != 1) {
    uVar2 = FUN_00455817(0x800407dc,param_1);
    return uVar2;
  }
  FUN_004821a8((undefined4 *)param_1[1],local_10c);
  FUN_00470736((int)local_248,local_10c);
switchD_00455ff5_caseD_ad:
  sVar4 = 0;
LAB_00455fd1:
  do {
    uVar3 = FUN_00455f54((int)local_248);
    sVar1 = (short)uVar3;
  } while (sVar1 == 1);
  if (sVar1 < 0) {
    *param_2 = sVar4;
    return 0;
  }
  switch(sVar1) {
  case 0xad:
    goto switchD_00455ff5_caseD_ad;
  case 0xae:
    sVar4 = sVar4 + 1;
    goto LAB_00455fd1;
  case 0xaf:
    sVar4 = sVar4 + 2;
    goto LAB_00455fd1;
  case 0xb0:
    sVar4 = sVar4 + 4;
    goto LAB_00455fd1;
  case 0xb1:
    sVar4 = sVar4 + 8;
    goto LAB_00455fd1;
  case 0xb2:
    sVar4 = sVar4 + 0x10;
    goto LAB_00455fd1;
  case 0xb3:
    sVar4 = sVar4 + 0x20;
    goto LAB_00455fd1;
  case 0xb4:
    sVar4 = sVar4 + 0x40;
    goto LAB_00455fd1;
  default:
    FUN_004816f0(0x26);
    return 0;
  }
}


