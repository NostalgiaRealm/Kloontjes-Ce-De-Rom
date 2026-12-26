
/* ==== FUN_004559f2 @ 004559f2 ==== 
 * signature: undefined4 __stdcall FUN_004559f2(int * param_1, int * param_2)
 * body: 004559f2-00455a16
 */

undefined4 FUN_004559f2(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 8) {
    *param_2 = (int)(short)param_1[1];
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00455817(0x800407da,param_1);
  }
  return uVar1;
}


