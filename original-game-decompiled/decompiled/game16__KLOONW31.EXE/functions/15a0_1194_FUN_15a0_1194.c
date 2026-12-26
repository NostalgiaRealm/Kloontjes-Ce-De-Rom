
/* ==== FUN_15a0_1194 @ 15a0:1194 ==== 
 * signature: undefined __stdcall16near FUN_15a0_1194(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 15a0:1194-15a0:11fc;15a0:11fe-15a0:122a
 */

void FUN_15a0_1194(int param_1,undefined4 param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 local_4;
  
  iVar3 = (int)param_2;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_4 != 0 || param_3 != 0) {
    if (((param_1 != 0) && (*(int *)(iVar3 + 100) != 0)) ||
       ((param_1 == 0 && (*(int *)(iVar3 + 0x62) != 0)))) {
      FUN_15e0_e7fc();
    }
    if ((param_1 != 0) && (*(long *)(iVar3 + 0x30) != 0)) {
      FUN_1018_03bc();
    }
  }
  if (param_1 == 0) {
    iVar4 = *(int *)(iVar3 + 0x58);
    local_4 = *(int *)(iVar3 + 0x5a);
    plVar1 = (long *)*(undefined2 *)(iVar3 + 0x5c);
    uVar2 = *(undefined2 *)(iVar3 + 0x5e);
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x44);
    local_4 = *(int *)(iVar3 + 0x46);
    plVar1 = (long *)*(undefined2 *)(iVar3 + 0x48);
    uVar2 = *(undefined2 *)(iVar3 + 0x4a);
  }
  if (local_4 != 0 || iVar4 != 0) {
    FUN_1058_0774((long *)CONCAT22(uVar2,plVar1));
  }
  return;
}


