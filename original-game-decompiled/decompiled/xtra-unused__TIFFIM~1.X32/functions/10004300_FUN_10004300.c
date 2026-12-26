
/* ==== FUN_10004300 @ 10004300 ==== 
 * signature: int __cdecl FUN_10004300(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10004300-100043f9
 */

int __cdecl FUN_10004300(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100041b0(param_1,(int *)&DAT_10020340), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_10020340,1,0x20,FUN_10004640,FUN_10004650,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_10020340,1,&DAT_100200c0,1,FUN_10004720,param_4),
        iVar2 == 0)) &&
       (((iVar2 = (*(code *)param_3)(&DAT_10020340,1,&DAT_100201b0,1,FUN_10004a50,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_10020340,1,&DAT_100201c0,1,FUN_10004b70,param_4),
         iVar2 == 0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_10020340,1,&DAT_100201d0,1,FUN_10005590,param_4),
        iVar2 == 0)))) {
      iVar2 = (*(code *)param_3)(&DAT_10020340,1,&DAT_10020310,1,FUN_10005d80,param_4);
    }
  }
  return iVar2;
}


