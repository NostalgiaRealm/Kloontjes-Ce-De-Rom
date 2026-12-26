
/* ==== FUN_15e0_9020 @ 15e0:9020 ==== 
 * signature: undefined __stdcall16far FUN_15e0_9020(char param_1, int param_2, char param_3, char param_4, int * param_5, undefined2 * param_6)
 * body: 15e0:9020-15e0:9204
 */

void __stdcall16far
FUN_15e0_9020(char param_1,int param_2,char param_3,char param_4,int *param_5,undefined2 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_1e;
  int local_1a [5];
  undefined4 local_10;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = FUN_1488_0c90((undefined2 *)param_6,param_6._2_2_);
  local_1e = (int *)CONCAT22(DAT_1628_1d00,(int *)0x4656);
  *(int *)0x4656 = iVar1;
  if (iVar1 == 0) {
    if (param_1 == '\0') {
      FUN_15e0_81a6('\0','\0',param_4,param_5,param_6);
      if (*local_1e == 0) {
        FUN_15e0_8f80(param_2,param_4,(int *)param_5,param_5._2_2_,param_6);
      }
    }
    else {
      FUN_15e0_81a6('\x01',param_3,param_4,param_5,param_6);
      if (((*local_1e == 0) && (FUN_15e0_8ca0(param_6), *local_1e == 0)) &&
         (FUN_15e0_8c5c(param_6), *local_1e == 0)) {
        DAT_1628_2684 = *(char *)((int)(int *)param_5 + 0x13) == '\0';
        FUN_15e0_8b42(*(char *)((int)(int *)param_5 + 0x13) == '\0',param_6);
        if (*local_1e == 0) {
          uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
          iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
          if (0 < *(int *)(iVar1 + 8)) {
            local_6 = 1;
            local_4 = 0x18;
            iVar3 = 0x18;
            iVar2 = 1;
            do {
              if ((*(char *)(iVar1 + iVar3 + 0x10) == '\0') ||
                 (*(char *)((int)(int *)param_5 + 0x13) != '\0')) {
                FUN_15e0_930c(0,iVar2,(int *)CONCAT22(unaff_SS,local_1a));
                uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
                iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
                if (*(char *)(iVar1 + iVar3 + 0x10) != '\0') {
                  local_10 = *(undefined4 *)(iVar1 + iVar3 + 4);
                }
                FUN_15e0_8f80(param_2,param_4,local_1a,unaff_SS,param_6);
                if (*local_1e != 0) {
                  return;
                }
              }
              iVar3 = iVar3 + 0x18;
              iVar2 = iVar2 + 1;
              uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
              iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
            } while (iVar2 <= *(int *)(iVar1 + 8));
          }
          FUN_15e0_8ebe(param_6);
          if (((*local_1e == 0) && (FUN_15e0_8a88(param_6), *local_1e == 0)) &&
             ((FUN_15e0_8b8a(param_6), *local_1e == 0 && (FUN_15e0_8cd8(param_6), *local_1e == 0))))
          {
            FUN_15e0_8aee(param_6);
            return;
          }
        }
      }
    }
  }
  return;
}


