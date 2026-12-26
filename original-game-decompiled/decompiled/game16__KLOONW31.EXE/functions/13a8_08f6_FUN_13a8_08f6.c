
/* ==== FUN_13a8_08f6 @ 13a8:08f6 ==== 
 * signature: undefined __stdcall16far FUN_13a8_08f6(int * param_1, int * param_2, undefined4 param_3)
 * body: 13a8:08f6-13a8:09e1
 */

void __stdcall16far FUN_13a8_08f6(int *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  long lVar7;
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  bVar1 = FUN_1050_1830(1,*(ulong *)(iVar3 + 0x20));
  piVar4 = (int *)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (bVar1) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(piVar4 + 2) = *(undefined4 *)((int *)param_2 + 2);
    return;
  }
  *(undefined4 *)param_1 = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)(piVar4 + 2) = *(undefined4 *)(iVar3 + 0x1c);
  lVar7 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(iVar3 + 0x20),
                        (uint)((ulong)*(undefined4 *)(iVar3 + 0x20) >> 0x10));
  if (lVar7 == 0) {
    bVar1 = FUN_1050_1830(6,*(ulong *)(iVar3 + 0x20));
    if (bVar1) {
      iVar2 = FUN_14b0_06d6();
      piVar4[2] = piVar4[2] + iVar2;
    }
  }
  local_6 = 0;
  local_4 = 0;
  bVar1 = FUN_1050_1830(0,*(ulong *)(iVar3 + 0x20));
  if (bVar1) {
    local_4 = ((piVar4[3] - ((int *)param_2)[3]) + ((int *)param_2)[1]) / 2;
    local_6 = ((piVar4[2] - ((int *)param_2)[2]) + *param_2) / 2;
  }
  FUN_1018_00f6(*param_2 - local_6,((int *)param_2)[1] - local_4,param_1);
  return;
}


