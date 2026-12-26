
/* ==== FUN_10006700 @ 10006700 ==== 
 * signature: int __stdcall FUN_10006700(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 10006700-10006769
 */

int FUN_10006700(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_EBX;
  int unaff_ESI;
  
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b5e8,&DAT_1001b3c8,param_4);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (unaff_ESI != 0) {
    *(undefined4 *)(*(int *)(*param_4 + 4) + 0x20) = 3;
  }
  if (unaff_EBX != (int *)0x0) {
    iVar3 = *(int *)(*param_4 + 4);
    piVar1 = *(int **)(iVar3 + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    iVar2 = *unaff_EBX;
    *(int **)(iVar3 + 0x18) = unaff_EBX;
    (**(code **)(iVar2 + 4))(unaff_EBX);
  }
  return 0;
}


