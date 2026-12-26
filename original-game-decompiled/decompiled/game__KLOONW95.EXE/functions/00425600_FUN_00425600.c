
/* ==== FUN_00425600 @ 00425600 ==== 
 * signature: short __stdcall FUN_00425600(int param_1, int param_2)
 * body: 00425600-00425719
 */

short FUN_00425600(int param_1,int param_2)

{
  bool bVar1;
  uint3 uVar2;
  short sVar3;
  int *piVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_18;
  int local_10;
  undefined4 local_c;
  
  uVar2 = (uint3)local_c;
  bVar1 = false;
  local_c = (int *)(uint)(uint3)local_c;
  FUN_00425ad5(param_1);
  piVar4 = local_c;
  if (*(int *)(param_1 + 0xe) == 0) {
    sVar3 = 0xca;
LAB_004256cb:
    if (sVar3 == 0) goto LAB_00425701;
  }
  else {
    sVar3 = FUN_00425d15(param_1,param_2,0);
    if (sVar3 != 0) goto LAB_004256cb;
    piVar4 = (int *)FUN_004259cb(param_1,param_2);
    if ((*(ushort *)(piVar4 + 3) & 1) == 0) goto LAB_004256cb;
    bVar1 = true;
    *(ushort *)(piVar4 + 3) = *(ushort *)(piVar4 + 3) & 0x7ffe;
    iVar6 = piVar4[4];
    ppuVar5 = FUN_00425c26(*piVar4);
    if (piVar4[2] == -1) {
      local_10 = (*(code *)ppuVar5[2])(param_1,iVar6,*piVar4);
      local_18 = FUN_00424aa3(param_1,local_10);
      local_c = (int *)CONCAT13(1,uVar2);
      piVar4[2] = local_18;
      piVar4[1] = local_10;
    }
    sVar3 = (*(code *)ppuVar5[4])(param_1,iVar6,*piVar4,piVar4[1],piVar4[2]);
    if (sVar3 == 0) {
      if ((iVar6 != 0) && (0 < param_2)) {
        FUN_00426c37(param_1,piVar4[1] + 8);
      }
      goto LAB_004256cb;
    }
  }
  if (bVar1) {
    *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) | 1;
  }
  if (local_c._3_1_ != '\0') {
    iVar6 = FUN_004246fb(param_1);
    if ((iVar6 - local_10) - local_18 == 8) {
      FUN_00424736(param_1,local_10);
    }
    piVar4[2] = -1;
  }
LAB_00425701:
  *(short *)(param_1 + 0x80) = sVar3;
  FUN_00425afb(param_1);
  return sVar3;
}


