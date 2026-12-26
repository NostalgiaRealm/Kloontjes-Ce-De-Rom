
/* ==== FUN_1000d0af @ 1000d0af ==== 
 * signature: int __cdecl FUN_1000d0af(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 1000d0af-1000d146
 */

int __cdecl FUN_1000d0af(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_8 = uVar3;
  if (-1 < param_2) {
    piVar2 = (int *)(uVar3 * 0x14 + 4 + iVar1);
    local_c = uVar3;
    do {
      if (uVar3 == 0xffffffff) {
        FUN_1000eb3d();
      }
      uVar3 = uVar3 - 1;
      if (((piVar2[-5] < param_3) && (param_3 <= piVar2[-4])) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_8 = local_c;
        local_c = uVar3;
      }
      piVar2 = piVar2 + -5;
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_8;
  if ((*(uint *)(param_1 + 0xc) < local_8) || (local_8 < uVar3)) {
    FUN_1000eb3d();
  }
  return iVar1 + uVar3 * 0x14;
}


