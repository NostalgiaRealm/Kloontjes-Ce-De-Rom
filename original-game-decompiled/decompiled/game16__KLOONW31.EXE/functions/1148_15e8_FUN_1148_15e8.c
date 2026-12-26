
/* ==== FUN_1148_15e8 @ 1148:15e8 ==== 
 * signature: int __stdcall16far FUN_1148_15e8(undefined2 * param_1, int * param_2, int * param_3)
 * body: 1148:15e8-1148:1669
 */

int __stdcall16far FUN_1148_15e8(undefined2 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  *param_1 = 0;
  if (**(int **)param_3 == 0xe) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
    iVar1 = (int)*(undefined4 *)param_3;
    if ((*(int *)(iVar1 + 0xc) != 0) || (*(int *)(iVar1 + 0xe) != 0)) {
      *param_2 = (int)(int *)param_3;
      ((int *)param_2)[1] = param_3._2_2_;
      return 1;
    }
  }
  iVar1 = FUN_1578_036a(param_2,param_3);
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return iVar1;
}


