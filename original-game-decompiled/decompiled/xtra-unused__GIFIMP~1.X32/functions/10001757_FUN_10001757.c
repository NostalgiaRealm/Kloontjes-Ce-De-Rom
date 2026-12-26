
/* ==== FUN_10001757 @ 10001757 ==== 
 * signature: int __stdcall FUN_10001757(undefined4 param_1, int * param_2, int * param_3)
 * body: 10001757-100017bc
 */

int FUN_10001757(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_1000192b(param_3,&DAT_1000d380);
  if ((iVar1 == 0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x7ffbffff;
  }
  else {
    iVar1 = FUN_10001ec0(DAT_10010188);
    if (iVar1 == 0) {
      if (DAT_10010184 == '\0') {
        iVar1 = FUN_100020da(DAT_10010188);
      }
      if (iVar1 == 0) {
        iVar1 = FUN_10002168(DAT_10010188,param_2);
        DAT_10010184 = '\0';
        DAT_10010180 = DAT_10010180 + 1;
      }
    }
  }
  return iVar1;
}


