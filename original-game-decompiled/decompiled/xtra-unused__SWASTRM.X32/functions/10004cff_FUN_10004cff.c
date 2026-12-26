
/* ==== FUN_10004cff @ 10004cff ==== 
 * signature: int __stdcall FUN_10004cff(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 10004cff-10004e21
 */

int FUN_10004cff(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar6 = param_1 + 1;
  *(undefined4 *)(*piVar6 + 0x28) = param_2;
  *(undefined4 *)(*piVar6 + 0x2c) = param_4;
  *(undefined4 *)(*piVar6 + 0x1c) = param_5;
  iVar4 = *piVar6;
  *(undefined4 *)(iVar4 + 0x4c) = param_7;
  *(undefined4 *)(iVar4 + 0x48) = param_6;
  *(undefined4 *)(*piVar6 + 0x50) = param_8;
  *(undefined4 *)(*piVar6 + 0x3c) = param_9;
  *(undefined4 *)(*piVar6 + 0x54) = param_10;
  iVar4 = *piVar6;
  uVar3 = (**(code **)(**(int **)(iVar4 + 0x3c) + 0xc))
                    (*(int **)(iVar4 + 0x3c),*(undefined4 *)(iVar4 + 0x1c));
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  if (*(int *)(*piVar6 + 0x18) == 0) {
    iVar4 = -0x7ffbfffe;
  }
  else {
    pcVar1 = *(code **)*param_1;
    iVar4 = (*pcVar1)(param_1,&DAT_1000d378,*piVar6 + 0x30);
    if (iVar4 == 0) {
      (**(code **)(**(int **)(*piVar6 + 0x30) + 0xc))(*(int **)(*piVar6 + 0x30),0,0);
      iVar4 = (*pcVar1)(param_1,&DAT_1000d388,*piVar6 + 0x34);
      if (iVar4 == 0) {
        (**(code **)(**(int **)(*piVar6 + 0x34) + 0xc))(*(int **)(*piVar6 + 0x34),1,0);
        piVar2 = *(int **)(*piVar6 + 8);
        iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,param_3,&DAT_1000d308,*piVar6 + 0x38);
        if (iVar4 == 0) {
          iVar4 = *piVar6;
          if (*(int *)(iVar4 + 0x38) == 0) {
            iVar4 = -0x7ffbffff;
          }
          else {
            local_14 = 0xfbeb2f80;
            uStack_10 = 0x11d0581b;
            uStack_c = 0xa000bba8;
            uStack_8 = 0x488a00c9;
            iVar5 = (**(code **)(**(int **)(iVar4 + 0x38) + 0xc))
                              (*(int **)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x30),&local_14,
                               *(undefined4 *)(iVar4 + 0x34));
            iVar4 = 0;
            if (iVar5 != 0) {
              iVar4 = iVar5;
            }
          }
        }
      }
    }
  }
  return iVar4;
}


