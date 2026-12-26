
/* ==== FUN_004d30ff @ 004d30ff ==== 
 * signature: undefined __thiscall FUN_004d30ff(void * this, int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 004d30ff-004d3165
 */

void __thiscall
FUN_004d30ff(void *this,int *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,ushort param_7,int *param_8,int *param_9,
            int *param_10)

{
  if ((((param_7 == 0) || (param_7 == 4)) && (param_10 == (int *)0x0)) && (DAT_005367d8 == 0)) {
    FUN_004d3019(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  else {
    FUN_004d3098(param_1,param_2,param_3,param_4,param_5,param_6,
                 CONCAT22((short)((uint)this >> 0x10),param_7),param_8,param_9,param_10);
  }
  return;
}


