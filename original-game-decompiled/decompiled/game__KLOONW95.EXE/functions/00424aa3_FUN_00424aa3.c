
/* ==== FUN_00424aa3 @ 00424aa3 ==== 
 * signature: int __stdcall FUN_00424aa3(int param_1, int param_2)
 * body: 00424aa3-00424b9d
 */

int FUN_00424aa3(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int local_14;
  int local_10;
  
  local_14 = -1;
  iVar2 = FUN_004246fb(param_1);
  uVar7 = param_2 + 1U & 0xfffffffe;
  iVar4 = *(int *)(*(int *)(param_1 + 0x16) + 0x10);
  do {
    iVar1 = iVar4;
    local_10 = iVar2;
    if (iVar1 == -1) {
LAB_00424b12:
      if (*(char *)(param_1 + 0x85) != '\0') {
        piVar6 = (int *)(param_1 + 0x74);
        FUN_00425ad5(*piVar6);
        iVar4 = FUN_00424aa3(*piVar6,param_2);
        FUN_00425afb(*piVar6);
        return iVar4;
      }
      FUN_00424716(param_1,param_2);
      return local_10;
    }
    iVar3 = FUN_004259cb(param_1,iVar1);
    local_10 = *(int *)(iVar3 + 8);
    uVar5 = *(int *)(iVar3 + 4) + 1U & 0xfffffffe;
    if ((*(int *)(iVar3 + 0x10) == -1) && ((local_10 - iVar2) + uVar5 == -8)) {
      FUN_00424814(param_1,local_14,iVar1);
      FUN_0042477c(param_1,iVar1);
      FUN_00424736(param_1,uVar5);
      goto LAB_00424b12;
    }
    if (uVar7 == uVar5) {
      FUN_00424814(param_1,local_14,iVar1);
      FUN_0042477c(param_1,iVar1);
      return local_10;
    }
    iVar4 = *(int *)(iVar3 + 0x10);
    local_14 = iVar1;
    if (uVar7 + 8 <= uVar5) {
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + uVar7 + 8;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) - (uVar7 + 8);
      *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 1;
      return local_10;
    }
  } while( true );
}


