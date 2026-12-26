
/* ==== FUN_004ae887 @ 004ae887 ==== 
 * signature: int __stdcall FUN_004ae887(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 004ae887-004ae990
 */

int FUN_004ae887(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_00504780(param_1,(int *)&DAT_00524018), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_00524018,1,0x2c,FUN_004aeb24,FUN_004aeb3e,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_00524018,1,&DAT_005236d8,1,FUN_004ae4b1,param_4),
        iVar2 == 0)) &&
       (((iVar2 = (*(code *)param_3)(&DAT_00524018,1,&DAT_005239b8,1,FUN_004ae5b2,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_00524018,1,&DAT_005239c8,1,FUN_004ae6a9,param_4),
         iVar2 == 0)) &&
        ((iVar2 = (*(code *)param_3)(&DAT_00524018,1,&DAT_00523a28,1,FUN_004ae12c,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_00524018,1,&DAT_00523a48,1,FUN_004ae25f,param_4),
         iVar2 == 0)))))) {
      iVar2 = (*(code *)param_3)(&DAT_00524018,1,&DAT_00523998,1,FUN_004ae388,param_4);
    }
  }
  return iVar2;
}


