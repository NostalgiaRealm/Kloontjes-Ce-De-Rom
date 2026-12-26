
/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: int __stdcall FUN_10002280(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10002280-100023ea
 */

int FUN_10002280(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_10002000(param_1,(int *)&DAT_100137d0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_100137d0,1,0x1c,thunk_FUN_10002930,thunk_FUN_10002940,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100137d0,1,&DAT_100130a0,1,thunk_FUN_10007470,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_10002000(param_1,(int *)&DAT_100137e0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100137e0,1,0x58,thunk_FUN_10002a60,thunk_FUN_10002af0,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100137e0,1,&DAT_10013590,1,thunk_FUN_10001d90,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_10002000(param_1,(int *)&DAT_100137f0), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100137f0,1,0x1c,thunk_FUN_10004750,thunk_FUN_10004770,param_4)
      ;
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_100137f0,1,&DAT_10013200,1,thunk_FUN_10001f00,param_4);
    }
  }
  return iVar1;
}


