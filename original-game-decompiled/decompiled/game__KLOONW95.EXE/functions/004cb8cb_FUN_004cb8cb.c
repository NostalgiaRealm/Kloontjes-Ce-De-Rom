
/* ==== FUN_004cb8cb @ 004cb8cb ==== 
 * signature: undefined __thiscall FUN_004cb8cb(void * this, int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, short param_7, undefined4 param_8, int * param_9, int * param_10, int * param_11)
 * body: 004cb8cb-004cb924
 */

void __thiscall
FUN_004cb8cb(void *this,int *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,short param_7,undefined4 param_8,int *param_9,
            int *param_10,int *param_11)

{
  if (((param_7 == 0) && (param_11 == (int *)0x0)) && (DAT_005367d8 == 0)) {
    FUN_004cb25c((int)param_1,param_3,param_4,param_5,param_6,param_9);
  }
  else {
    FUN_004cb864(param_1,param_2,param_3,param_4,param_5,param_6,
                 CONCAT22((short)((uint)this >> 0x10),param_7),param_9,param_10,param_11);
  }
  return;
}


