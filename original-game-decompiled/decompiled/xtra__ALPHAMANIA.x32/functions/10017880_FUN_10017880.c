
/* ==== FUN_10017880 @ 10017880 ==== 
 * signature: int __stdcall FUN_10017880(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10017880-10017aef
 */

int FUN_10017880(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10017730(param_1,(int *)&DAT_10033668), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10033668,1,0x1c,FUN_10006fe0,FUN_10006ff0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10033668,1,&DAT_10033188,1,FUN_1001b250,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10017730(param_1,(int *)&DAT_10033678), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10033678,1,0xa8,FUN_100073e0,FUN_10007470,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10033678,1,&DAT_10033138,1,FUN_10003d40,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10033678,1,&DAT_100332e8,1,FUN_10024c10,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10017730(param_1,(int *)&DAT_100336f8), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100336f8,1,0x6c,FUN_10009f80,FUN_1000a020,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100336f8,1,&DAT_100332f8,1,FUN_10025290,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10017730(param_1,&DAT_100336d8), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100336d8,1,0x1c,FUN_1000d030,FUN_1000d040,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100336d8,1,&DAT_100336c8,1,FUN_1001bce0,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10017730(param_1,(int *)&DAT_100336e8), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100336e8,1,0x70,FUN_10010480,FUN_10010520,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_100336e8,1,&DAT_100336c8,1,FUN_1001bed0,param_4);
    }
  }
  return iVar1;
}


