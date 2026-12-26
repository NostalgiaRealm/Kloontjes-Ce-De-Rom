
/* ==== FUN_00460431 @ 00460431 ==== 
 * signature: undefined __stdcall FUN_00460431(undefined4 * param_1, short * param_2, char param_3, char param_4, int param_5, char param_6)
 * body: 00460431-004605c7
 */

void FUN_00460431(undefined4 *param_1,short *param_2,char param_3,char param_4,int param_5,
                 char param_6)

{
  int iVar1;
  short sVar2;
  short local_18 [5];
  undefined4 local_e;
  
  DAT_0052e600 = FUN_0045d2fd(param_1);
  if (DAT_0052e600 == 0) {
    if (param_6 == '\0') {
      FUN_0045f8cc(param_1,param_2,param_3,'\0','\0');
      if (DAT_0052e600 == 0) {
        FUN_004603b7(param_1,param_2,param_3,param_5);
      }
    }
    else {
      sVar2 = 1;
      FUN_0045f8cc(param_1,param_2,param_3,param_4,'\x01');
      if (((DAT_0052e600 == 0) && (FUN_0046015c(param_1), DAT_0052e600 == 0)) &&
         (FUN_00460119(param_1), DAT_0052e600 == 0)) {
        DAT_00533f4c = *(char *)((int)param_2 + 0x13) == '\0';
        FUN_0046000c(param_1,*(char *)((int)param_2 + 0x13) == '\0');
        if (DAT_0052e600 == 0) {
          if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
            do {
              if ((*(char *)(*(int *)*DAT_0052d490 + 0x10 + sVar2 * 0x18) == '\0') ||
                 (*(char *)((int)param_2 + 0x13) != '\0')) {
                FUN_0046069f(local_18,sVar2,0);
                iVar1 = *(int *)*DAT_0052d490 + sVar2 * 0x18;
                if (*(char *)(iVar1 + 0x10) != '\0') {
                  local_e = *(undefined4 *)(iVar1 + 4);
                }
                FUN_004603b7(param_1,local_18,param_3,param_5);
                if (DAT_0052e600 != 0) {
                  return;
                }
              }
              sVar2 = sVar2 + 1;
            } while (sVar2 <= *(short *)(*(int *)*DAT_0052d490 + 8));
          }
          FUN_00460325(param_1);
          if (((DAT_0052e600 == 0) && (FUN_0045ff7d(param_1), DAT_0052e600 == 0)) &&
             ((FUN_00460052(param_1), DAT_0052e600 == 0 &&
              (FUN_0046018a(param_1), DAT_0052e600 == 0)))) {
            FUN_0045ffd4(param_1);
          }
        }
      }
    }
  }
  return;
}


