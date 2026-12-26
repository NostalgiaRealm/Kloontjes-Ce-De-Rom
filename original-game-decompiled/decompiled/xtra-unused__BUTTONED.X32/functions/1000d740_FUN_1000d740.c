
/* ==== FUN_1000d740 @ 1000d740 ==== 
 * signature: int __cdecl FUN_1000d740(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1000d740-1000d8cb
 */

int __cdecl FUN_1000d740(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1000d5f0(param_1,(int *)&DAT_1001f5f0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1001f5f0,1,0x1c,FUN_100058c0,FUN_100058d0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1001f5f0,1,&DAT_1001f0a0,1,FUN_10001660,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1000d5f0(param_1,(int *)&DAT_1001f610), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001f610,1,0x1d4,FUN_10005a60,FUN_10005b60,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1001f610,1,&DAT_1001f0b0,1,FUN_10001520,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001f610,1,&DAT_1001f270,1,FUN_1000cfa0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_1000d5f0(param_1,(int *)&DAT_1001f620), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1001f620,1,0x54,FUN_100075b0,FUN_10007600,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_1001f620,1,&DAT_1001f280,1,FUN_100052c0,param_4);
    }
  }
  return iVar1;
}


