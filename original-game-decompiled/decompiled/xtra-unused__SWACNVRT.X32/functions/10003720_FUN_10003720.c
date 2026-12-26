
/* ==== FUN_10003720 @ 10003720 ==== 
 * signature: int __stdcall FUN_10003720(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10003720-1000381f
 */

int FUN_10003720(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_100035b0(param_1,(int *)&DAT_10077330), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10077330,1,0x1c,thunk_FUN_10001fb0,thunk_FUN_10001fc0,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10077330,1,&DAT_10077100,1,thunk_FUN_100057f0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_100035b0(param_1,(int *)&DAT_10077340), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10077340,1,0x5a0,thunk_FUN_100020d0,thunk_FUN_100020e0,param_4
                                );
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10077340,1,&DAT_10077350,1,thunk_FUN_10005960,param_4);
    }
  }
  return iVar1;
}


