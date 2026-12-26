
/* ==== FUN_1000bc00 @ 1000bc00 ==== 
 * signature: int __stdcall FUN_1000bc00(int * param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 1000bc00-1000bcee
 */

int FUN_1000bc00(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  char local_208 [260];
  CHAR local_104 [260];
  
  *param_4 = 0;
  iVar2 = *param_3;
  if (iVar2 < 0x10001) {
    if (iVar2 == 0x10000) {
      piVar1 = (int *)param_3[1];
      *param_4 = (int)piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
      return 0;
    }
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        FUN_1000b470((LPCWSTR)param_3[1],0x104,local_104);
        iVar2 = FUN_10007a00(local_104,1,local_208);
        if (iVar2 != 0) goto LAB_1000bcd0;
        iVar2 = FUN_10008190(local_208,0,param_4);
        goto joined_r0x1000bca7;
      }
      if (iVar2 != 4) {
        iVar2 = -0x7ffbff9c;
        goto LAB_1000bcd0;
      }
    }
    iVar2 = FUN_10005320(param_1,&DAT_1001b368,param_3,param_4);
  }
  else {
    if (iVar2 != 0x20000) {
      iVar2 = -0x7ffbff9c;
      goto LAB_1000bcd0;
    }
    iVar2 = FUN_1000c0b0(param_1,(int *)param_3[1]);
  }
joined_r0x1000bca7:
  if (iVar2 == 0) {
    return 0;
  }
LAB_1000bcd0:
  piVar1 = (int *)*param_4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_4 = 0;
  return iVar2;
}


