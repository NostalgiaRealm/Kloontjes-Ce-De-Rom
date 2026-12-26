
/* ==== FUN_1000e3e0 @ 1000e3e0 ==== 
 * signature: int __stdcall FUN_1000e3e0(void * param_1)
 * body: 1000e3e0-1000e4a2
 */

int FUN_1000e3e0(void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(*(int *)((int)param_1 + 4) + 8);
  uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 4) + 0xc);
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  iVar3 = FUN_10006700(piVar1,1,0,(int *)&local_14);
  if (iVar3 == 0) {
    iVar3 = FUN_1000d530(piVar1,uVar2,local_14,PTR_s_MoaWinLeggerCF_LeggerStopped_1001c220,4,
                         (undefined4 *)&stack0x00000008);
    if (iVar3 == 0) {
      local_8 = 0;
      local_4 = 0;
      local_c = 0;
      iVar3 = FUN_1000dd70(param_1,&local_10);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*local_10 + 0x18))(local_10,local_14,0,local_8,local_4,&local_c);
        iVar4 = 0;
        if (iVar3 == 0) goto LAB_1000e475;
      }
    }
  }
  iVar4 = iVar3;
LAB_1000e475:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  return iVar4;
}


