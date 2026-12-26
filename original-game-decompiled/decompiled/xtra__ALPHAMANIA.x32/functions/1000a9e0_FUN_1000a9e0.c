
/* ==== FUN_1000a9e0 @ 1000a9e0 ==== 
 * signature: undefined4 __stdcall FUN_1000a9e0(int param_1, int * param_2, int * param_3)
 * body: 1000a9e0-1000aa9b
 */

undefined4 FUN_1000a9e0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if (iVar1 != 0) {
    iVar2 = param_2[3];
    iVar3 = param_2[2];
    iVar4 = param_2[1];
    iVar5 = *param_2;
    iVar6 = FUN_10006430(iVar1);
    local_8 = FUN_10006440(iVar1);
    local_10 = ((iVar3 - iVar5 >> 1) - (local_8 >> 1)) + *param_2;
    local_8 = local_8 + local_10;
    local_14 = 0;
    local_c = ((iVar2 - iVar4 >> 1) - (iVar6 >> 1)) + param_2[1];
    local_4 = iVar6 + local_c;
    FUN_10006c10(*(void **)(*(int *)(param_1 + 4) + 0x2c),&local_14,&local_10,param_2,
                 *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x40) + 4) + 0x48));
    if (local_14 != 0) {
      (**(code **)(*param_3 + 0xc))(param_3,&local_10);
    }
  }
  return 0;
}


