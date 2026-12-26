
/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: int __stdcall FUN_10001480(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001480-1000159c
 */

int FUN_10001480(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_10001240(param_1,(int *)&DAT_10010520), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10010520,0xf,0x18,thunk_FUN_10001a00,thunk_FUN_10001a10,
                                 param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10010520,0xf,&DAT_100100a0,0xf,thunk_FUN_10001940,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_10001240(param_1,(int *)&DAT_10010510), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10010510,0xf,0xf4,thunk_FUN_100023b0,thunk_FUN_10003380,
                                 param_4);
    }
    if (((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_10010510,0xf,&DAT_100100b0,0xf,thunk_FUN_100021a0,param_4),
       iVar1 == 0)) {
      iVar1 = (*(code *)param_3)(&DAT_10010510,0xf,&DAT_10010500,0xf,thunk_FUN_100022f0,param_4);
    }
  }
  return iVar1;
}


