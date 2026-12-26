
/* ==== FUN_00424243 @ 00424243 ==== 
 * signature: uint __stdcall FUN_00424243(int param_1)
 * body: 00424243-004242a9
 */

uint FUN_00424243(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  iVar5 = 3;
  FUN_00425ad5(param_1);
  if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    do {
      piVar2 = (int *)FUN_004259cb(param_1,iVar5);
      if ((*(byte *)(piVar2 + 3) & 4) == 0) {
        cVar1 = FUN_00427747(*piVar2);
        if (cVar1 != '\0') {
          uVar3 = 0;
          if (piVar2[1] != 0) {
            uVar3 = piVar2[2] + piVar2[1];
          }
          if (uVar4 < uVar3) {
            uVar4 = uVar3;
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(*(int *)(param_1 + 0x16) + 8));
  }
  FUN_00425afb(param_1);
  return uVar4;
}


