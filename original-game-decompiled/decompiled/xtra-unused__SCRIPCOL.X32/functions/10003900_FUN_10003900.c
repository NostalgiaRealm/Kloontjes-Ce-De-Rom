
/* ==== FUN_10003900 @ 10003900 ==== 
 * signature: int __stdcall FUN_10003900(int param_1, int param_2)
 * body: 10003900-10003a82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10003900(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_EDI;
  int iVar3;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined1 auStack_28 [40];
  
  DAT_1001218c = 1;
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x30) != 0) {
    piStack_38 = *(int **)(iVar1 + 0x44);
    if (piStack_38 != (int *)0x0) {
      piStack_3c = *(int **)(iVar1 + 0x2c);
      piStack_40 = (int *)0x1000392f;
      (**(code **)(*piStack_3c + 0x14))();
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    }
    piStack_38 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    piStack_3c = (int *)0x10003941;
    (**(code **)(*piStack_38 + 8))();
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
  }
  piStack_38 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  if (piStack_38 != (int *)0x0) {
    piStack_3c = (int *)0x1000395b;
    (**(code **)(*piStack_38 + 8))();
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    piStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_3c = (int *)s_Error__no_active_movie_has_been_s_10012394;
  }
  else {
    _DAT_100156a0 = **(undefined4 **)(param_2 + 0x18);
    _DAT_100156a4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piStack_38 = (int *)auStack_28;
    piStack_3c = (int *)&DAT_100156a0;
    piStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar3 = (**(code **)(*piStack_40 + 0x34))();
    iVar1 = *(int *)(param_1 + 4);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(**(int **)(iVar1 + 0x1c) + 0x28))
                        (*(int **)(iVar1 + 0x1c),unaff_EDI,iVar1 + 0x20);
    }
    else {
      iVar3 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x44))
                        (*(int **)(iVar1 + 0x18),&DAT_100156a0,&stack0xffffffd0,0x20);
      if (iVar3 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
        iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2,&piStack_40,*(int *)(param_1 + 4) + 0x20);
      }
      else {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))
                  (piVar2,s_Error__castLibNameOrNumber_not_a_10012354,param_2 + 0xc);
      }
    }
    if (DAT_1001218c == 0) {
      return iVar3;
    }
    if (iVar3 == 0) goto LAB_10003a5a;
    piStack_3c = (int *)s_Error__could_not_locate_any_such_10012324;
    piStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  piStack_38 = (int *)(param_2 + 0xc);
  DAT_1001218c = 0;
  (**(code **)(*piStack_40 + 100))();
LAB_10003a5a:
  if (DAT_1001218c != 0) {
    piStack_38 = (int *)(param_2 + 0xc);
    piStack_3c = (int *)&DAT_1001229c;
    piStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piStack_40 + 100))();
  }
  return iVar3;
}


