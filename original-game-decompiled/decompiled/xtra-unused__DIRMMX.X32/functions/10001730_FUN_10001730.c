
/* ==== FUN_10001730 @ 10001730 ==== 
 * signature: int __stdcall FUN_10001730(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001730-1000189a
 */

int FUN_10001730(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_100014f0(param_1,(int *)&DAT_10009338), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10009338,1,0x1c,thunk_FUN_10002110,thunk_FUN_10002120,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10009338,1,&DAT_100090f8,1,thunk_FUN_10002240,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_100014f0(param_1,(int *)&DAT_10009228), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10009228,1,0x1c,thunk_FUN_10002320,thunk_FUN_10002340,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10009228,1,&DAT_10009238,1,thunk_FUN_10001fa0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_100014f0(param_1,(int *)&DAT_10009368), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10009368,1,0x1c,thunk_FUN_10001d10,thunk_FUN_10001d50,param_4)
      ;
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10009368,1,&DAT_10009358,1,thunk_FUN_10001c50,param_4);
    }
  }
  return iVar1;
}


