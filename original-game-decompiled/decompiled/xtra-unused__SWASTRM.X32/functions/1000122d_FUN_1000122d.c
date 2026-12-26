
/* ==== FUN_1000122d @ 1000122d ==== 
 * signature: int __stdcall FUN_1000122d(int param_1, int param_2, int param_3, int param_4, undefined4 param_5)
 * body: 1000122d-100013aa
 */

int FUN_1000122d(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char *_Format;
  undefined4 uVar5;
  char *pcVar6;
  char local_130 [256];
  char local_30 [28];
  char *local_14;
  undefined1 local_10 [8];
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    iVar2 = -0x7ffbfffc;
  }
  else if (*(int *)(param_1 + 0x10) == param_2) {
    if (param_3 == 2) {
      if ((*(int *)(iVar1 + 0xa8) == 3) || (*(int *)(iVar1 + 0xa8) == 4)) {
        iVar4 = param_4 + 8;
        iVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x28))(*(int **)(iVar1 + 0xc),iVar4,&local_8)
        ;
        if (iVar2 == 0) {
          if (local_8 == 1) {
            iVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x34))
                              (*(int **)(iVar1 + 0xc),iVar4,&local_14);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = *(undefined4 *)(iVar1 + 0x1370);
            _Format = s_isPastCuePoint__sound__ld___ld__1000f080;
            pcVar6 = local_14;
          }
          else {
            if (local_8 != 3) {
              return -0x7ffbf828;
            }
            iVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x44))
                              (*(int **)(iVar1 + 0xc),iVar4,local_30,0x20);
            if (iVar2 != 0) {
              return iVar2;
            }
            sVar3 = _strlen(local_30);
            if (sVar3 == 0) {
              return -0x7ffbf824;
            }
            uVar5 = *(undefined4 *)(iVar1 + 0x1370);
            _Format = s_isPastCuePoint__sound__ld____s___1000f05c;
            pcVar6 = local_30;
          }
          _sprintf(local_130,_Format,uVar5,pcVar6);
          iVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 100))
                            (*(int **)(iVar1 + 0xc),local_130,local_10);
          if (((iVar2 == 0) &&
              (iVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x20))
                                 (*(int **)(iVar1 + 0xc),s_value_1000f030,&local_14), iVar2 == 0))
             && (iVar1 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x14))
                                   (*(int **)(iVar1 + 0x18),local_14,1,local_10,param_5), iVar2 = 0,
                iVar1 != 0)) {
            iVar2 = iVar1;
          }
        }
      }
      else {
        iVar1 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x58))(*(int **)(iVar1 + 0xc),0,param_5);
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar1;
        }
      }
    }
    else {
      iVar2 = -0x7ffbf81e;
    }
  }
  else {
    iVar2 = -0x7ffbf821;
  }
  return iVar2;
}


