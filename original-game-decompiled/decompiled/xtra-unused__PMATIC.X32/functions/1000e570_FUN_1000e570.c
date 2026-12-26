
/* ==== FUN_1000e570 @ 1000e570 ==== 
 * signature: int __stdcall FUN_1000e570(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1000e570-1000e709
 */

int FUN_1000e570(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1000e4d0(param_1,(int *)&DAT_100301e0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_100301e0,1,0x44,FUN_1000e9f0,FUN_1000ea30,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100301e0,1,&DAT_1002ffd0,1,FUN_10002240,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100301e0,1,&DAT_100301c0,1,FUN_1000dc10,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100301e0,1,&DAT_10030020,1,FUN_1000dd30,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_1000e4d0(param_1,(int *)&DAT_100301f0), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100301f0,1,0x38,FUN_1000ea90,FUN_1000ead0,param_4);
    }
    if ((((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar1 = (*(code *)param_3)(&DAT_100301f0,1,&DAT_1002ffd0,1,FUN_1000dfe0,param_4),
        iVar1 == 0)) &&
       ((iVar1 = (*(code *)param_3)(&DAT_100301f0,1,&DAT_100301d0,1,FUN_1000e190,param_4),
        iVar1 == 0 &&
        (iVar1 = (*(code *)param_3)(&DAT_100301f0,1,&DAT_1002ffe0,1,FUN_1000e2b0,param_4),
        iVar1 == 0)))) {
      iVar1 = (*(code *)param_3)(&DAT_100301f0,1,&DAT_10030020,1,FUN_1000e3d0,param_4);
    }
  }
  return iVar1;
}


