
/* ==== FUN_10005682 @ 10005682 ==== 
 * signature: int __stdcall FUN_10005682(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10005682-100058c9
 */

int FUN_10005682(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10005575(param_1,(int *)&DAT_1000d2a8), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d2a8,0x2000080,0x18,FUN_10004795,FUN_1000479a,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000d2a8,0x2000080,&DAT_1000d248,0x2000080,FUN_10004718,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10005575(param_1,(int *)&DAT_1000d8f8), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d8f8,0x2000080,0x1c,FUN_1000161b,FUN_10001620,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1000d8f8,0x2000080,&DAT_1000d7f8,0x2000080,FUN_1000159b,
                                 param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d8f8,0x2000080,&DAT_1000d498,0x2000080,FUN_100026bb,
                                 param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10005575(param_1,(int *)&DAT_1000d908), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d908,0x2000080,0x18,FUN_100010ee,FUN_100010f3,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000d908,0x2000080,&DAT_1000d808,0x2000080,FUN_10001071,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10005575(param_1,(int *)&DAT_1000d358), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d358,0x2000080,0x58,FUN_10004ca8,FUN_10004ce0,param_4);
    }
    if ((((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar1 = (*(code *)param_3)(&DAT_1000d358,0x2000080,&DAT_1000d368,0x2000080,FUN_10004a4f,
                                    param_4), iVar1 == 0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000d358,0x2000080,&DAT_1000d378,0x2000080,FUN_10004b3d,
                                   param_4), iVar1 == 0)) {
      iVar1 = (*(code *)param_3)(&DAT_1000d358,0x2000080,&DAT_1000d388,0x2000080,FUN_10004c2b,
                                 param_4);
    }
  }
  return iVar1;
}


