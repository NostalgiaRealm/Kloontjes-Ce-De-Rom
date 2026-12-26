
/* ==== FUN_15e8_b2a6 @ 15e8:b2a6 ==== 
 * signature: int * __stdcall16far FUN_15e8_b2a6(int * param_1, int param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 15e8:b2a6-15e8:b313
 */

int * __stdcall16far
FUN_15e8_b2a6(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  int local_4;
  
  uVar4 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar3 = (int)*param_4;
  iVar1 = *(int *)(iVar3 + 0xc);
  piVar2 = (int *)(iVar3 + 0x14);
  iVar3 = 0;
  local_4 = 0;
  if (0 < iVar1) {
    do {
      if (*piVar2 != -1) {
        if (param_2 != 0 || param_1 != (int *)0x0) {
          *param_1 = *piVar2;
        }
        if (param_3 == iVar3) {
          return (int *)CONCAT22(uVar4,piVar2);
        }
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 6;
      local_4 = local_4 + 1;
    } while (local_4 < iVar1);
  }
  return (int *)0x0;
}


