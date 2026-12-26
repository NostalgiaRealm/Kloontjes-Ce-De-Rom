
/* ==== FUN_1300_124c @ 1300:124c ==== 
 * signature: undefined __stdcall16far FUN_1300_124c(uint param_1, int param_2, undefined2 param_3, undefined4 param_4)
 * body: 1300:124c-1300:1296
 */

void __stdcall16far FUN_1300_124c(uint param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  FUN_1560_0000();
  if (param_1 != 4) {
    param_2 = -1;
  }
  FUN_1300_0384(0,param_2,(int)param_4,(int)((ulong)param_4 >> 0x10));
  if ((param_1 & 0xff7f) == 0x10) {
    SENDMESSAGE((uint *)&UINT_1628_1560,0x7fff0000,0,0x401);
  }
  return;
}


