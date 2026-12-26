
/* ==== FUN_1600_e032 @ 1600:e032 ==== 
 * signature: undefined __stdcall16far FUN_1600_e032(int * param_1, int param_2, int param_3, uint * param_4)
 * body: 1600:e032-1600:e0de
 */

void __stdcall16far FUN_1600_e032(int *param_1,int param_2,int param_3,uint *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  piVar1 = *(int **)param_4;
  FUN_1180_0c86((long *)(*piVar1 + param_3 * 0x18 + -4),((int *)piVar1)[1]);
  FUN_1498_0020(param_3,param_4);
  if (param_2 != 0 || param_1 != (int *)0x0) {
    *(undefined2 *)((int)*(undefined4 *)param_1 + param_3 * 2 + 0x14) = 0;
    uVar2 = param_3 + 1;
    uVar6 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar3 = (int)*(undefined4 *)param_1;
    iVar5 = *(int *)(iVar3 + 10);
    if (((int)uVar2 >> 0xf <= iVar5) &&
       (((int)uVar2 >> 0xf < iVar5 || (uVar2 < *(uint *)(iVar3 + 8))))) {
      iVar5 = uVar2 * 2;
      do {
        uVar6 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
        if (*(int *)((int)*(undefined4 *)param_1 + 0x14 + iVar5) != 0) {
          *(int *)(*param_1 + iVar5 + 0x14) = *(int *)(*param_1 + 0x14 + iVar5) + -1;
        }
        iVar5 = iVar5 + 2;
        uVar2 = uVar2 + 1;
        uVar6 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
        iVar4 = (int)*(undefined4 *)param_1;
        iVar3 = *(int *)(iVar4 + 10);
      } while (((int)uVar2 >> 0xf < iVar3) ||
              (((int)uVar2 >> 0xf <= iVar3 && (uVar2 < *(uint *)(iVar4 + 8)))));
    }
  }
  FUN_1198_0544(param_4);
  return;
}


