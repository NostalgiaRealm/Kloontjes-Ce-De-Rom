
/* ==== FUN_1000e4b0 @ 1000e4b0 ==== 
 * signature: int __stdcall FUN_1000e4b0(void * param_1)
 * body: 1000e4b0-1000e586
 */

int FUN_1000e4b0(void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(*(int *)((int)param_1 + 4) + 8);
  uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 4) + 0xc);
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_c = 0;
  if (*(char *)((int)param_1 + 0x154) == '\0') {
    iVar4 = -0x7ffbed34;
  }
  else {
    iVar3 = FUN_10006700(piVar1,1,0,(int *)&local_18);
    if (iVar3 == 0) {
      iVar3 = FUN_1000d530(piVar1,uVar2,local_18,PTR_s_MoaWinLeggerCF_ActivateLegger_1001c224,4,
                           &local_c);
      if (iVar3 == 0) {
        local_8 = 0;
        local_4 = 0;
        local_10 = 0;
        iVar3 = FUN_1000dd70(param_1,&local_14);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*local_14 + 0x18))(local_14,local_18,0,local_8,local_4,&local_10);
          iVar4 = 0;
          if (iVar3 == 0) goto LAB_1000e559;
        }
      }
    }
    iVar4 = iVar3;
  }
LAB_1000e559:
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  return iVar4;
}


