
/* ==== FUN_10006c30 @ 10006c30 ==== 
 * signature: undefined4 __stdcall FUN_10006c30(int param_1, int * param_2)
 * body: 10006c30-10006ced
 */

undefined4 FUN_10006c30(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EDI;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_8 = 0;
  FUN_1000cbe0(param_1);
  iVar3 = FUN_1000cd40(param_1);
  *param_2 = iVar3;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1ac);
  if (piVar1 == (int *)0x0) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    (**(code **)*puVar2)(puVar2,&DAT_1001f5d0,&local_8);
    FUN_10008c40(param_1,*(int *)(param_1 + 4) + 0x1ac);
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1ac);
    (**(code **)(*piVar1 + 0x18))(piVar1,&stack0xffffffec);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1ac);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1ac) = 0;
  }
  else {
    (**(code **)(*piVar1 + 0x18))(piVar1,&local_4);
  }
  *param_2 = *param_2 + unaff_EBX + 0x15;
  return 0;
}


