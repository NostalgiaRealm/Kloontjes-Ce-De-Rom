
/* ==== FUN_1000cd00 @ 1000cd00 ==== 
 * signature: int __stdcall FUN_1000cd00(int param_1, undefined4 param_2, int * param_3)
 * body: 1000cd00-1000cdc5
 */

int FUN_1000cd00(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *unaff_EBX;
  undefined *puVar3;
  
  iVar2 = **(int **)(param_1 + 8);
  *param_3 = 0;
  iVar2 = (**(code **)(iVar2 + 0xc))();
  if (iVar2 == 0) {
    iVar1 = *(int *)(*param_3 + 4);
    if (unaff_EBX == (char *)0x0) {
      iVar2 = -0x7ffbffff;
    }
    else {
      iVar2 = FUN_1000ace0(unaff_EBX,0x104,(char *)(iVar1 + 0x20));
      if (iVar2 == 0) {
        puVar3 = PTR_s__rt___SyLegBase_1001c1d8;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                          (*(int **)(param_1 + 0x18),3,&stack0xffffffec,4);
        if (iVar2 != 0) {
          puVar3 = (undefined *)0x0;
        }
        *(undefined **)(iVar1 + 0x18) = puVar3;
        (**(code **)(**(int **)(param_1 + 0x18) + 0x18))
                  (*(int **)(param_1 + 0x18),3,&stack0xffffffd8,4,PTR_s__rt___SyLegBase_1001c1d8);
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
        return 0;
      }
    }
  }
  if ((int *)*param_3 != (int *)0x0) {
    (**(code **)(*(int *)*param_3 + 8))();
  }
  *param_3 = 0;
  return iVar2;
}


