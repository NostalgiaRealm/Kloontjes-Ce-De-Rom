
/* ==== FUN_11b8_08e4 @ 11b8:08e4 ==== 
 * signature: int __stdcall16far FUN_11b8_08e4(char param_1, int * param_2, long param_3, undefined4 param_4)
 * body: 11b8:08e4-11b8:0916
 */

int __stdcall16far FUN_11b8_08e4(char param_1,int *param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_4;
  
  iVar1 = FUN_15e8_bf68(param_1,(int *)CONCAT22(unaff_SS,&local_4),param_3,(int)param_4,
                        (int)((ulong)param_4 >> 0x10));
  *param_2 = local_4 + 1;
  ((int *)param_2)[1] = local_4 + 1 >> 0xf;
  return iVar1;
}


