
/* ==== FUN_00425046 @ 00425046 ==== 
 * signature: short __stdcall FUN_00425046(int param_1, undefined4 param_2)
 * body: 00425046-00425217
 */

/* WARNING: Removing unreachable block (ram,0x004250c7) */

short FUN_00425046(int param_1,undefined4 param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  FUN_00425ad5(param_1);
  if (*(int *)(param_1 + 0xe) == 0) {
    sVar2 = 0xca;
  }
  else {
    iVar3 = FUN_004259cb(param_1,2);
    sVar2 = 0;
    if (((*(byte *)(iVar3 + 0xc) & 1) != 0) &&
       (((*(char *)(param_1 + 0x83) != '\0' || (*(int *)(param_1 + 0x74) != 0)) ||
        (sVar2 = FUN_004241ba(param_1,*(int *)(param_1 + 0xe)), sVar2 == 0)))) {
      iVar3 = 3;
      if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
        do {
          piVar4 = (int *)FUN_004259cb(param_1,iVar3);
          if ((*(byte *)(piVar4 + 3) & 1) != 0) {
            if (((piVar4[1] == 0) && (piVar4[4] == 0)) && (*piVar4 != 0x736e6420)) {
              sVar2 = FUN_00424ec5(param_1,iVar3);
            }
            else {
              sVar2 = FUN_00425600(param_1,iVar3);
            }
            if (sVar2 != 0) goto LAB_00425065;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(*(int *)(param_1 + 0x16) + 8));
      }
      sVar2 = FUN_00424d3d(param_1,2);
      if ((sVar2 == 0) && (sVar2 = FUN_00425600(param_1,2), sVar2 == 0)) {
        FUN_004245ce(param_1,param_2);
        iVar3 = FUN_004259cb(param_1,1);
        *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 1;
        sVar2 = FUN_00425600(param_1,1);
        if (*(char *)(param_1 + 0x84) != '\0') {
          FUN_0042463a(param_1);
        }
        if ((sVar2 == 0) && (sVar2 = FUN_00425600(param_1,0), sVar2 == 0)) {
          piVar4 = (int *)(param_1 + 0x74);
          iVar3 = FUN_004259cb(param_1,0);
          piVar1 = (int *)(iVar3 + 4);
          *(int *)(param_1 + 0x38) = *piVar1 + 8;
          iVar3 = *piVar4;
          if (iVar3 != 0) {
            if (*(char *)(param_1 + 0x85) == '\0') {
              FUN_00425ad5(iVar3);
              FUN_00424716(*piVar4,*piVar1);
              iVar3 = FUN_004259cb(*piVar4,*(int *)(param_1 + 0x7c));
              *(int *)(iVar3 + 4) = *piVar1;
              FUN_00425afb(*piVar4);
            }
            else {
              FUN_00425ad5(iVar3);
              iVar3 = FUN_004259cb(*piVar4,2);
              *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 1;
              FUN_00425afb(*piVar4);
              FUN_00425046(*piVar4,param_2);
            }
          }
          uVar5 = FUN_004df5a8(*(int *)(param_1 + 0xe));
          sVar2 = (short)uVar5;
          if (sVar2 == 0) {
            while (iVar3 = FUN_00424a7d(param_1), iVar3 != -1) {
              FUN_0042487c(param_1,iVar3);
            }
          }
        }
      }
    }
  }
LAB_00425065:
  *(short *)(param_1 + 0x80) = sVar2;
  FUN_00425afb(param_1);
  return sVar2;
}


