
/* ==== FUN_1002ee70 @ 1002ee70 ==== 
 * signature: int * __stdcall FUN_1002ee70(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 1002ee70-1002eee2
 */

int * FUN_1002ee70(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  int local_c;
  undefined1 local_8 [8];
  
  local_c = 0;
  piVar3 = (int *)0xf231;
  piVar1 = *(int **)(param_3 + 4);
  iVar2 = FUN_1002ede0(param_1,*param_2,local_8,param_3);
  if (iVar2 != 0) {
    piVar3 = FUN_1002f090(local_8,param_3,&local_c);
    (**(code **)(*piVar1 + 0x30))(piVar1,local_8);
    if ((unaff_ESI != 0) && (unaff_ESI != 0xf232)) {
      piVar3 = (int *)0xf231;
    }
  }
  return piVar3;
}


