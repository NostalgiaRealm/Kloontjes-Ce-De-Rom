
/* ==== FUN_15e0_d5bc @ 15e0:d5bc ==== 
 * signature: undefined __stdcall16far FUN_15e0_d5bc(undefined2 param_1, int param_2, int * param_3)
 * body: 15e0:d5bc-15e0:d5f4
 */

void __stdcall16far FUN_15e0_d5bc(undefined2 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_6;
  undefined2 local_4;
  
  if (param_3 != (int *)0x0) {
    iVar1 = FUN_15e0_d546(param_2,param_3);
    if (iVar1 < 0) {
      local_6 = param_2;
      local_4 = param_1;
      FUN_1170_01d4((undefined4 *)CONCAT22(unaff_SS,&local_6),(undefined4 *)(int *)param_3,
                    (int)((ulong)param_3 >> 0x10));
    }
  }
  return;
}


