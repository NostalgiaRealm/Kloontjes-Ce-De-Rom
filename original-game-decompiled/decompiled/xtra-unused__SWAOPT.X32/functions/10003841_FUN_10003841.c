
/* ==== FUN_10003841 @ 10003841 ==== 
 * signature: int __stdcall FUN_10003841(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10003841-10003954
 */

int FUN_10003841(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10003734(param_1,(int *)&DAT_100146d0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100146d0,0x2000080,0x18,FUN_10003bb1,FUN_10003bb6,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100146d0,0x2000080,&DAT_10014150,0x2000080,FUN_10003b34,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10003734(param_1,(int *)&DAT_100146b0), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100146b0,0x2000080,0x18,FUN_10001141,FUN_10001146,param_4);
    }
    if (((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_100146b0,0x2000080,&DAT_100146c0,0x2000080,FUN_100010c1,
                                   param_4), iVar1 == 0)) {
      iVar1 = (*(code *)param_3)(&DAT_100146b0,0x2000080,&DAT_100142b0,0x2000080,FUN_10002f76,
                                 param_4);
    }
  }
  return iVar1;
}


