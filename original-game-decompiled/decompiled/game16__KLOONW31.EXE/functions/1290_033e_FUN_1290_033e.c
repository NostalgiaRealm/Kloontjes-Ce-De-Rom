
/* ==== FUN_1290_033e @ 1290:033e ==== 
 * signature: undefined2 __stdcall16far FUN_1290_033e(int param_1, int * param_2, undefined2 param_3, undefined2 param_4, uint param_5, long * param_6)
 * body: 1290:033e-1290:03c3
 */

undefined2 __stdcall16far
FUN_1290_033e(int param_1,int *param_2,undefined2 param_3,undefined2 param_4,uint param_5,
             long *param_6)

{
  undefined2 unaff_SS;
  ulong uVar1;
  undefined4 local_10;
  undefined4 *local_c;
  long *local_8;
  undefined2 local_4;
  
  local_8 = (long *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  if (*param_2 < 1) {
    *param_2 = 1;
  }
  uVar1 = FUN_1600_c60c((char *)0x0,(undefined4 *)CONCAT22(unaff_SS,&local_10),
                        (undefined4 **)CONCAT22(unaff_SS,&local_c),
                        (long **)CONCAT22(unaff_SS,&local_8),(long *)param_6,
                        (int)((ulong)param_6 >> 0x10));
  if ((int)(uVar1 >> 0x10) != 0 || (int)uVar1 != 0) {
    return 0xffd5;
  }
  local_4 = FUN_1608_d870(param_1,(undefined2 *)0x0,local_10,(int *)CONCAT22(param_3,param_2),
                          param_4,param_5 | 2,local_8,local_c);
  FUN_1058_0774(local_8);
  return local_4;
}


