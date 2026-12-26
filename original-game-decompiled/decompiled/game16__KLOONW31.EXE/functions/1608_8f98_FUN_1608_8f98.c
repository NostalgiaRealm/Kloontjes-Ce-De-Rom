
/* ==== FUN_1608_8f98 @ 1608:8f98 ==== 
 * signature: int __stdcall16far FUN_1608_8f98(uint * param_1, long * param_2, int * param_3)
 * body: 1608:8f98-1608:8fec;1608:8fee-1608:8ffe;1608:9000-1608:90dc;1608:90de-1608:9101
 */

int __stdcall16far FUN_1608_8f98(uint *param_1,long *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined2 uVar7;
  long local_6;
  
  iVar4 = 0;
  iVar5 = (int)((ulong)param_3 >> 0x10);
  piVar3 = (int *)param_3;
  iVar1 = *param_3;
  iVar2 = piVar3[1];
  if ((*(long *)(iVar1 + 0x5f88) == 0) && ((*(byte *)(iVar1 + 0x5f70) & 2) == 0)) {
    iVar4 = FUN_1608_9102(param_1,param_2,(undefined4 *)piVar3,iVar5);
    if (*(long *)(iVar1 + 0x5f74) != 0) {
      FUN_1608_787c(param_2,(undefined4 *)*(undefined4 *)(iVar1 + 0x5f74));
    }
  }
  else {
    local_6 = -1;
    if (*(long *)(iVar1 + 0x5f74) == 0) {
      puVar6 = FUN_1608_77ae((undefined4 *)(iVar1 + 0x5f64),iVar2,param_3);
      *(undefined2 *)(iVar1 + 0x5f74) = (uint *)puVar6;
      *(undefined2 *)(iVar1 + 0x5f76) = (int)((ulong)puVar6 >> 0x10);
      *(undefined4 *)(iVar1 + 0x5f88) = 0;
    }
    if (*(long *)(iVar1 + 0x5f74) != 0) {
      uVar7 = (undefined2)((ulong)param_1 >> 0x10);
      local_6 = FUN_1608_7890(1,(undefined4 *)(uint *)param_1,uVar7,param_2,
                              (ulong *)*(undefined4 *)(iVar1 + 0x5f74));
      if (local_6 == -1) {
        FUN_1608_a844((undefined4 *)piVar3,iVar5);
        if (*(long *)(iVar1 + 0x5f74) == 0) {
          puVar6 = FUN_1608_77ae((undefined4 *)(iVar1 + 0x5f64),iVar2,param_3);
          *(undefined2 *)(iVar1 + 0x5f74) = (uint *)puVar6;
          *(undefined2 *)(iVar1 + 0x5f76) = (int)((ulong)puVar6 >> 0x10);
        }
        if (*(long *)(iVar1 + 0x5f74) != 0) {
          local_6 = FUN_1608_7890(1,(undefined4 *)(uint *)param_1,uVar7,param_2,
                                  (ulong *)*(undefined4 *)(iVar1 + 0x5f74));
        }
      }
    }
    if (local_6 == -1) {
      iVar4 = FUN_1608_9102(param_1,param_2,(undefined4 *)piVar3,iVar5);
    }
    else {
      *(undefined2 *)(iVar1 + 0x5f88) = 1;
      *(undefined2 *)(iVar1 + 0x5f8a) = 0;
    }
  }
  FUN_1608_922c(param_2,(undefined4 *)param_3);
  return iVar4;
}


