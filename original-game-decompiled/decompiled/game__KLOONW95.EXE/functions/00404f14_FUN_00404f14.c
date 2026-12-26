
/* ==== FUN_00404f14 @ 00404f14 ==== 
 * signature: undefined __stdcall FUN_00404f14(int * param_1, ushort * param_2)
 * body: 00404f14-0040510b
 */

void FUN_00404f14(int *param_1,ushort *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  undefined1 local_38 [44];
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_00527064 != '\0') && (param_1 == DAT_0052cd80)) {
    return;
  }
  uVar4 = FUN_00404bd1((int)local_38,param_1);
  if ((char)uVar4 == '\0') {
    return;
  }
  if (*(char *)(*param_1 + 0x49) == '\0') {
    local_c = *(undefined4 *)(DAT_0053180e + 0x10);
    local_8 = *(undefined4 *)(DAT_0053180e + 0x14);
    *(char *)(*param_1 + 0x49) = '\x01';
    FUN_00433792(&local_c);
    uVar4 = FUN_004f4e84();
    if ((char)uVar4 != '\0') {
      FUN_004bcfd1('\0');
    }
  }
  puVar1 = param_2 + 5;
  local_8 = *(undefined4 *)puVar1;
  FUN_004dc5cc((short *)puVar1);
  uVar2 = *param_2;
  if (0xd < uVar2) {
    if (uVar2 != 0x6d) goto switchD_00404fa8_caseD_7;
LAB_004050eb:
    FUN_00404ed4(param_1);
    goto switchD_00404fa8_caseD_7;
  }
  if (uVar2 == 0xd) {
    FUN_00404a49(param_1);
    sVar5 = 0x16;
LAB_004050e4:
    FUN_004f3ffb(sVar5);
  }
  else {
    switch(uVar2) {
    case 0:
      if (*(char *)(DAT_0052d490 + 0x7e2) == '\0') {
        FUN_004f6bb8();
        *(undefined1 *)(DAT_0052d490 + 0x7e3) = 0;
      }
      break;
    case 1:
      FUN_004fe90d((int)DAT_0053180e);
      FUN_004bd97f(DAT_0052e60a);
      DAT_00527064 = 1;
      DAT_0052cd80 = param_1;
      FUN_004f5d95();
      DAT_00527064 = '\0';
      iVar3 = *(int *)(param_2 + 1);
      if (iVar3 == 4) {
        FUN_004fdd95((int)DAT_0053180e,local_8);
        FUN_004f3ffb(0x15);
        break;
      }
      if (iVar3 != 5) {
        if (iVar3 != 6) {
          if ((6 < iVar3) && (iVar3 < 9)) {
            FUN_004febb6(DAT_0053180e,(short)iVar3,'\0');
            FUN_00404a49(param_1);
            FUN_004f3ffb(0x16);
          }
          break;
        }
        goto LAB_004050eb;
      }
      FUN_00404d5d(param_1,DAT_0053180e,*(undefined4 *)puVar1);
      FUN_00404a49(param_1);
      sVar5 = 0x17;
      goto LAB_004050e4;
    case 2:
      FUN_004f5565();
      break;
    case 3:
    case 5:
      FUN_004bd97f(DAT_0052e60a);
      FUN_004f61d0();
      break;
    case 4:
      FUN_004f55a8();
      break;
    case 6:
      FUN_004bd24d();
      FUN_00404e50(param_1,DAT_0053180e);
      break;
    case 8:
      if ((param_2[7] & 1) == 0) {
        FUN_004f3ffb(0x12);
      }
      else {
        FUN_004f3ffb(0x11);
      }
    }
  }
switchD_00404fa8_caseD_7:
  DAT_0053190c = local_8;
  FUN_00404c91(param_1,(int)local_38);
  return;
}


