
/* ==== FUN_10001170 @ 10001170 ==== 
 * signature: int __cdecl FUN_10001170(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001170-10001475
 */

int __cdecl FUN_10001170(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001020(param_1,(int *)&DAT_1000d320), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1000d320,1,0x18,FUN_100016c0,FUN_100016d0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1000d320,1,&DAT_1000d0a0,1,FUN_10001800,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d320,1,&DAT_1000d0b0,1,FUN_10001e60,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d320,1,&DAT_1000d190,1,FUN_100023e0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d320,1,&DAT_1000d1a0,1,FUN_100028f0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001020(param_1,(int *)&DAT_1000d330), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d330,1,0x18,FUN_100016e0,FUN_100016f0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1000d330,1,&DAT_1000d0b0,1,FUN_10001fc0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d330,1,&DAT_1000d190,1,FUN_10002530,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d330,1,&DAT_1000d1a0,1,FUN_100028f0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001020(param_1,(int *)&DAT_1000d340), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d340,1,0x18,FUN_10001700,FUN_10001710,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1000d340,1,&DAT_1000d0b0,1,FUN_10002120,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d340,1,&DAT_1000d190,1,FUN_10002680,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1000d340,1,&DAT_1000d1a0,1,FUN_100028f0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10001020(param_1,(int *)&DAT_1000d350), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000d350,1,0x18,FUN_10001720,FUN_10001730,param_4);
    }
    if ((((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar1 = (*(code *)param_3)(&DAT_1000d350,1,&DAT_1000d0b0,1,FUN_10002280,param_4),
        iVar1 == 0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000d350,1,&DAT_1000d190,1,FUN_100027d0,param_4), iVar1 == 0
       )) {
      iVar1 = (*(code *)param_3)(&DAT_1000d350,1,&DAT_1000d1a0,1,FUN_100028f0,param_4);
    }
  }
  return iVar1;
}


