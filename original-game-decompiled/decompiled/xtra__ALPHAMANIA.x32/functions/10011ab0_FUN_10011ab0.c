
/* ==== FUN_10011ab0 @ 10011ab0 ==== 
 * signature: undefined4 __stdcall FUN_10011ab0(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 10011ab0-10011b7c
 */

undefined4
FUN_10011ab0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 local_8 [4];
  int iStack_4;
  
  uVar3 = 0;
  piVar1 = *(int **)(param_5 + 4);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    *param_6 = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 4;
  *param_7 = 1;
  if (param_4 + 1 <= param_2) {
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_3 + param_4 * 8,local_8);
    if (iVar2 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = unaff_EDI;
      if (param_4 - iStack_4 == -2) {
        iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_3 + 8 + param_4 * 8,&stack0xfffffff0);
        if (iVar2 != 0) {
          return 0x800407d9;
        }
        *(int *)(*(int *)(param_1 + 4) + 0x4c) = (int)(0x6400 / (longlong)unaff_ESI);
      }
      uVar3 = 0;
      if (param_4 + 2 < iStack_4) {
        uVar3 = 0x800407e5;
      }
    }
    else {
      uVar3 = 0x800407d9;
    }
  }
  return uVar3;
}


