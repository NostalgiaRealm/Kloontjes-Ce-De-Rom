
/* ==== FUN_100019c0 @ 100019c0 ==== 
 * signature: undefined4 __stdcall FUN_100019c0(int param_1, undefined4 * param_2, undefined4 * param_3, int * param_4)
 * body: 100019c0-10001a34
 */

undefined4 FUN_100019c0(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_10001300(*(int *)(param_1 + 0xc),&DAT_10034ab8,&local_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10034ad0 = FUN_100154c0(param_1);
  DAT_10034ad4 = (local_4 - *(int *)(param_1 + 0x38)) - DAT_10034ad0;
  *param_2 = DAT_10034ac8;
  *param_3 = DAT_10034acc;
  *param_4 = DAT_10034ad4;
  return 1;
}


