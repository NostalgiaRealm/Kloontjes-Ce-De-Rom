
/* ==== FUN_15a0_0c16 @ 15a0:0c16 ==== 
 * signature: undefined __stdcall16near FUN_15a0_0c16(int * param_1)
 * body: 15a0:0c16-15a0:0c42;15a0:0c44-15a0:0c65
 */

void FUN_15a0_0c16(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  iVar1 = piVar4[2];
  iVar2 = piVar4[3];
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      if (iVar3 < iVar1) {
        FUN_15a0_0af2(1,param_1);
      }
      else {
        FUN_15a0_085c(param_1);
        if (iVar3 < iVar2 + -1) {
          FUN_15a0_0b7a((int)piVar4,uVar5);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}


