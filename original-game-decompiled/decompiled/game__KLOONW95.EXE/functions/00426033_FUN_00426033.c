
/* ==== FUN_00426033 @ 00426033 ==== 
 * signature: uint __stdcall FUN_00426033(int param_1, int param_2)
 * body: 00426033-0042615f
 */

/* WARNING: Removing unreachable block (ram,0x004260d3) */
/* WARNING: Removing unreachable block (ram,0x004260e1) */
/* WARNING: Removing unreachable block (ram,0x004260e8) */
/* WARNING: Removing unreachable block (ram,0x004260f4) */

uint FUN_00426033(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  int local_10;
  undefined **local_8;
  
  uVar5 = 0;
  FUN_00425ad5(param_1);
  sVar3 = FUN_00425d15(param_1,param_2,4);
  if (sVar3 != 0) goto LAB_0042612c;
  piVar4 = (int *)FUN_004259cb(param_1,param_2);
  uVar5 = piVar4[4];
  if ((uVar5 == 0) && (iVar1 = piVar4[2], iVar1 != -1)) {
    if (*(int *)(param_1 + 0xe) == 0) {
      sVar3 = 0xca;
      goto LAB_00426127;
    }
    local_10 = *piVar4;
    iVar2 = piVar4[1];
    local_8 = FUN_00425c26(local_10);
    uVar5 = (*(code *)*local_8)(param_1,local_10);
    if (uVar5 == 0) {
      sVar3 = DAT_0052b3c4;
      if (DAT_0052b3c4 == 0) {
        sVar3 = 0xd1;
        goto LAB_00426127;
      }
    }
    else {
      sVar3 = (*(code *)local_8[3])(param_1,uVar5,param_2,iVar2,iVar1);
      if (sVar3 == 0) {
        piVar4[4] = uVar5;
        FUN_00426c37(param_1,iVar2 + 8);
        goto LAB_00426127;
      }
    }
  }
  else {
LAB_00426127:
    if (sVar3 == 0) goto LAB_00426145;
  }
LAB_0042612c:
  if ((uVar5 != 0) && (local_8 != (undefined **)0x0)) {
    (*(code *)local_8[1])(param_1,uVar5,local_10);
  }
  uVar5 = 0;
LAB_00426145:
  *(short *)(param_1 + 0x80) = sVar3;
  FUN_00425afb(param_1);
  return uVar5;
}


