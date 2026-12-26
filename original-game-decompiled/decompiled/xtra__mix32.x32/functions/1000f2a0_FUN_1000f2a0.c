
/* ==== FUN_1000f2a0 @ 1000f2a0 ==== 
 * signature: int __stdcall FUN_1000f2a0(int param_1, undefined4 param_2)
 * body: 1000f2a0-1000f331
 */

int FUN_1000f2a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = (int *)0x0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    iVar3 = -0x7ffbed34;
  }
  else {
    iVar2 = FUN_10006700(*(int **)(*(int *)(param_1 + 4) + 8),1,param_2,(int *)&local_10);
    if (iVar2 == 0) {
      local_8 = 0;
      local_4 = 0;
      local_c = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_10,0,0,0,&local_c);
      iVar3 = 0;
      if (iVar2 == 0) goto LAB_1000f317;
    }
    iVar3 = iVar2;
  }
LAB_1000f317:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return iVar3;
}


