
/* ==== FUN_10009bb0 @ 10009bb0 ==== 
 * signature: int __stdcall FUN_10009bb0(int * param_1, undefined4 * param_2)
 * body: 10009bb0-10009cf2
 */

int FUN_10009bb0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  void *this;
  int *unaff_EDI;
  int *piVar2;
  int *piVar3;
  int *local_18;
  int iStack_14;
  int local_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  local_18 = (int *)0x0;
  iVar1 = param_1[1];
  if ((*(int *)(iVar1 + 0x1c) == 0) || (*(int *)(iVar1 + 0x20) == 0)) {
    local_10 = -0x7ffbfffe;
  }
  else if ((*(int *)(*(int *)(iVar1 + 0x1c) + 0x30) != 0) &&
          (local_10 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                                (*(int **)(iVar1 + 8),&DAT_100336f8,&DAT_100332f8,&local_18),
          local_10 == 0)) {
    *param_2 = local_18;
    this = *(void **)(param_1[1] + 0x20);
    piVar3 = (int *)0xe;
    (**(code **)(*local_18 + 0x1c))(local_18,0xe,*(undefined4 *)(param_1[1] + 0x1c));
    piVar2 = (int *)&DAT_00000017;
    (**(code **)(*unaff_EDI + 0x1c))(unaff_EDI,0x17,*(undefined4 *)(param_1[1] + 0x20));
    (**(code **)(*piVar3 + 0x1c))(piVar3,0x18,param_1[1] + 100);
    (**(code **)(*piVar2 + 0x1c))(piVar2,0x19,*(undefined4 *)(param_1[1] + 0x68));
    for (piVar2 = *(int **)(param_1[1] + 0x60); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[6]) {
      iStack_14 = 0;
      piVar3 = FUN_1000bfd0(param_1,piVar2 + 10);
      if (iStack_14 == 0) {
        (**(code **)(*piVar2 + 8))(auStack_8,piVar3,uStack_c);
        (**(code **)(*unaff_EDI + 0x1c))(unaff_EDI,0x11,&iStack_14);
        FUN_10020a10(this,auStack_8);
        if (piVar3 != (int *)0x0) {
          FUN_1001fd20(this,piVar3);
        }
      }
    }
  }
  return local_10;
}


