
/* ==== FUN_10008710 @ 10008710 ==== 
 * signature: int __stdcall FUN_10008710(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10008710-100088a9
 */

int FUN_10008710(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10008670(param_1,(int *)&DAT_100264f0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_100264f0,1,0x44,FUN_10008b90,FUN_10008bd0,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100264f0,1,&DAT_100262e0,1,FUN_10002100,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100264f0,1,&DAT_100264d0,1,FUN_10007db0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100264f0,1,&DAT_10026330,1,FUN_10007ed0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10008670(param_1,(int *)&DAT_10026500), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10026500,1,0x38,FUN_10008c30,FUN_10008c70,param_4);
    }
    if ((((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar1 = (*(code *)param_3)(&DAT_10026500,1,&DAT_100262e0,1,FUN_10008180,param_4),
        iVar1 == 0)) &&
       ((iVar1 = (*(code *)param_3)(&DAT_10026500,1,&DAT_100264e0,1,FUN_10008330,param_4),
        iVar1 == 0 &&
        (iVar1 = (*(code *)param_3)(&DAT_10026500,1,&DAT_100262f0,1,FUN_10008450,param_4),
        iVar1 == 0)))) {
      iVar1 = (*(code *)param_3)(&DAT_10026500,1,&DAT_10026330,1,FUN_10008570,param_4);
    }
  }
  return iVar1;
}


