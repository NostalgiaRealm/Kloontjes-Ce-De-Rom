
/* ==== thunk_FUN_10004810 @ 100014ec ==== 
 * signature: int __stdcall thunk_FUN_10004810(int * param_1, int * param_2, undefined4 param_3, undefined4 * param_4, int * param_5)
 * body: 100014ec-100014f0
 * thunk to: FUN_10004810
 */

int thunk_FUN_10004810(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,int *param_5
                      )

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBP;
  undefined4 *unaff_retaddr;
  undefined4 uStack_4;
  
  thunk_FUN_10001c60(&DAT_1001aab0);
  *param_4 = 0;
  *param_5 = 0;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_100186e0,&DAT_10018120,&uStack_4);
  if (iVar3 == 0) {
    if (unaff_EBP == (int *)0x0) {
      iVar3 = -0x7ffbfffe;
    }
    if (iVar3 == 0) {
      iVar1 = unaff_EBP[1];
      *(undefined4 *)(iVar1 + 0x24) = uStack_4;
      if (param_2 == (int *)0x0) {
        iVar3 = (**(code **)(**(int **)(iVar1 + 0xc) + 0xc))(*(int **)(iVar1 + 0xc),uStack_4);
        *(int *)(iVar1 + 0x58) = iVar3;
        if (iVar3 == 0) {
          iVar3 = -0x7ffbfffe;
          goto LAB_100048d7;
        }
        *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar1 + 0x24);
      }
      else {
        iVar3 = (**(code **)(*param_2 + 0xc))(param_2,1,2);
        if (iVar3 != 0) goto LAB_100048d7;
      }
      iVar3 = (**(code **)*unaff_EBP)(unaff_EBP,&DAT_100186f0,param_5);
      if (iVar3 == 0) {
        if (*param_5 == 0) {
          iVar3 = -0x7ffbfffe;
        }
        if (iVar3 == 0) {
          *(int **)(iVar1 + 0x54) = param_2;
          *unaff_retaddr = unaff_EBP;
          return 0;
        }
      }
    }
  }
LAB_100048d7:
  piVar2 = (int *)*param_5;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))(param_2);
  }
  return iVar3;
}


