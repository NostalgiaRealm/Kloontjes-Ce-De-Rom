
/* ==== FUN_10002b80 @ 10002b80 ==== 
 * signature: int __stdcall FUN_10002b80(int param_1, undefined4 param_2)
 * body: 10002b80-10002c37
 */

int FUN_10002b80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_10c;
  int local_108;
  undefined4 local_100 [64];
  
  local_108 = 0;
  piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
  if (piVar1 == (int *)0x0) {
    local_108 = -0x7ffbfffe;
  }
  else {
    local_10c = *(int *)(param_1 + 0x10);
    if (0x40 < local_10c) {
      local_10c = 0x40;
    }
    iVar4 = 0;
    if (0 < local_10c) {
      iVar3 = 0;
      puVar5 = local_100;
      do {
        piVar2 = FUN_1000c040(*(int **)(*(int *)(param_1 + 0x14) + iVar3));
        *puVar5 = piVar2;
        if (piVar2 == (int *)0x0) {
          return -0x7ffbfffe;
        }
        iVar3 = iVar3 + 0x58;
        puVar5 = puVar5 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_10c);
    }
    iVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,0,0,local_10c,local_100,param_2);
    if (iVar4 != 0) {
      local_108 = iVar4;
    }
  }
  return local_108;
}


