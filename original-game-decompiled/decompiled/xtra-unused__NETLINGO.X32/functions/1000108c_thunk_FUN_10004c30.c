
/* ==== thunk_FUN_10004c30 @ 1000108c ==== 
 * signature: undefined4 * __stdcall thunk_FUN_10004c30(int param_1, int param_2, int param_3, int * param_4, int * param_5)
 * body: 1000108c-10001090
 * thunk to: FUN_10004c30
 */

undefined4 * thunk_FUN_10004c30(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined3 extraout_var;
  char *pcVar5;
  int *piVar6;
  char *unaff_EBX;
  int *unaff_ESI;
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *param_4 = 0;
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (*(int *)(param_2 + 0x14) < param_3) {
    return (undefined4 *)(-0x7ffbf81e - (uint)(param_3 == 1));
  }
  uStack_10 = 0;
  uStack_c = 0;
  uStack_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + -4 + param_3 * 8);
  uStack_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + param_3 * 8 + -8);
  piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar4 = (**(code **)(*piVar6 + 0x48))(piVar6,&uStack_8);
  if (iVar4 == 0) {
    if (param_5 != (int *)0x0) {
      iVar4 = FUN_10004e40(param_1,unaff_EBX);
      *param_5 = iVar4;
    }
    cVar3 = FUN_10004eb0(unaff_EBX);
    if (((CONCAT31(extraout_var,cVar3) == 0) &&
        (puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8),
        iVar4 = (**(code **)*puVar1)(puVar1,&DAT_100134d0,&stack0xffffffe4), iVar4 == 0)) &&
       (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c),
       pcVar5 = (char *)(**(code **)(*piVar2 + 0xc))(piVar2,0x1000), pcVar5 != (char *)0x0)) {
      piVar6 = (int *)(**(code **)(*unaff_ESI + 0x24))(unaff_ESI,unaff_EBX,pcVar5,0x1000);
      if (piVar6 == (int *)0x0) {
        iVar4 = thunk_FUN_10004b90(param_1,pcVar5);
        *param_4 = iVar4;
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
      (**(code **)(*piVar2 + 0x10))(piVar2,pcVar5);
    }
    if (*param_4 == 0) {
      iVar4 = thunk_FUN_10004b90(param_1,unaff_EBX);
      *param_4 = iVar4;
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI,piVar6);
    }
    if (((param_5 != (int *)0x0) && (*param_5 != 0)) &&
       (FUN_10004e80(param_1,unaff_EBX), *param_4 == 0)) {
      piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar6 + 0x14))(piVar6,*param_5);
      *param_5 = 0;
    }
    piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar6 + 0x4c))(piVar6,auStack_14);
    return &uStack_c;
  }
  return (undefined4 *)0x800407dc;
}


