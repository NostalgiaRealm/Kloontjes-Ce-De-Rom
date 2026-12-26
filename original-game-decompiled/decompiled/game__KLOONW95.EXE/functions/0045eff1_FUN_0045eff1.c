
/* ==== FUN_0045eff1 @ 0045eff1 ==== 
 * signature: undefined __stdcall FUN_0045eff1(undefined4 * param_1, undefined4 * param_2, undefined4 param_3, int param_4)
 * body: 0045eff1-0045f0ff
 */

void FUN_0045eff1(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  int local_24 [6];
  int local_c;
  undefined4 local_8;
  
  piVar5 = (int *)FUN_0041701e(param_3);
  if (*(char *)((int)piVar5 + 0xe) == '\0') {
    return;
  }
  uVar2 = *(ushort *)(piVar5 + 3);
  iVar3 = piVar5[1];
  cVar4 = FUN_004bdc0c((short)*(char *)((int)piVar5 + 0xe));
  cVar8 = '\x01' - ((uVar2 & 0x800) == 0);
  if ((cVar4 != '\0') && ((*(byte *)(piVar5 + 3) & 4) == 0)) {
    cVar8 = '\0';
  }
  if ((*(char *)((int)piVar5 + 0xe) == '\x06') &&
     (uVar6 = FUN_00414e76(piVar5), (char)uVar6 != '\0')) {
    cVar8 = '\x01';
  }
  if (cVar8 != '\0') {
    piVar5[1] = iVar3;
    uVar6 = FUN_0041f7c6(param_3,(undefined2 *)&local_8);
    piVar5[1] = iVar3;
    if ((char)uVar6 != '\0') {
      FUN_004177a1(param_3,9);
      FUN_0041f71c(param_3,(ushort)local_8);
      return;
    }
    if (DAT_0052e600 == -0x2b) {
      DAT_0052e600 = 0;
      return;
    }
  }
  FUN_0041775e(piVar5,0xd,local_24,(uint)(param_4 != 0));
  local_8 = (uint)(ushort)local_8;
  while (local_24[0] != 0) {
    piVar5[1] = iVar3;
    local_c = FUN_0045ce32(param_1,local_24[0],iVar3);
    iVar7 = FUN_0045ce32(param_2,local_24[0],iVar3);
    if (local_c != -1) {
      DAT_0052e600 = FUN_004254f0((int)param_1,local_c,(int)param_2,iVar7);
    }
    sVar1 = local_8._2_2_ + 1;
    local_8 = CONCAT22(sVar1,(ushort)local_8);
    local_24[0] = local_24[sVar1];
  }
  return;
}


