
/* ==== FUN_10004959 @ 10004959 ==== 
 * signature: int __stdcall FUN_10004959(int * param_1, undefined4 param_2)
 * body: 10004959-100049da
 */

int FUN_10004959(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  iVar1 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                    (*(int **)(param_1[1] + 8),&DAT_10017488,&DAT_10017528,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0x28))(local_8,param_2,&local_c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0x30))(param_1,local_c);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_100049af;
    }
  }
  iVar2 = iVar1;
LAB_100049af:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


