
/* ==== FUN_1000f340 @ 1000f340 ==== 
 * signature: int __stdcall FUN_1000f340(int param_1)
 * body: 1000f340-1000f3eb
 */

int FUN_1000f340(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar3 + 8);
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  local_10 = (int *)0x0;
  if (*(int *)(iVar3 + 0x18) == 0) {
    iVar4 = -0x7ffbed34;
  }
  else {
    iVar3 = FUN_10006700(piVar1,1,0,(int *)&local_10);
    if (iVar3 == 0) {
      iVar3 = FUN_1000d530(piVar1,uVar2,local_10,PTR_s_MoaWinLeggerCF_Status_1001c228,4,
                           (undefined4 *)&stack0x00000008);
      if (iVar3 == 0) {
        local_8 = 0;
        local_4 = 0;
        local_c = 0;
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,local_10,0,0,0,&local_c);
        iVar4 = 0;
        if (iVar3 == 0) goto LAB_1000f3cf;
      }
    }
    iVar4 = iVar3;
  }
LAB_1000f3cf:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return iVar4;
}


