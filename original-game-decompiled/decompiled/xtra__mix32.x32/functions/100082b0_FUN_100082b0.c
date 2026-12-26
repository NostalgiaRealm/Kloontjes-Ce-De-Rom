
/* ==== FUN_100082b0 @ 100082b0 ==== 
 * signature: undefined4 __stdcall FUN_100082b0(int param_1, int * param_2, int * param_3)
 * body: 100082b0-100082f8
 */

undefined4 FUN_100082b0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_100087c0(param_2,(int *)&DAT_1001b2c8);
  if (iVar1 == 0) {
    iVar1 = FUN_100087c0(param_2,(int *)&DAT_1001b368);
    if (iVar1 == 0) {
      return 0x80040004;
    }
  }
  FUN_10008300(param_1);
  *param_3 = param_1;
  return 0;
}


