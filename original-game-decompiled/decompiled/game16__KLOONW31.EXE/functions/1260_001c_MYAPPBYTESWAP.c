
/* ==== MYAPPBYTESWAP @ 1260:001c ==== 
 * signature: undefined __stdcall16far MYAPPBYTESWAP(byte * param_1, undefined4 param_2, undefined4 param_3, int param_4, byte param_5)
 * body: 1260:001c-1260:004f
 */

void __stdcall16far
MYAPPBYTESWAP(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4,byte param_5)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_4 * 4 + 0x46);
  FUN_15c0_8210((byte *)CONCAT22((int)param_2,param_1),
                CONCAT22((int)param_3,(int)((ulong)param_2 >> 0x10)),(int)((ulong)param_3 >> 0x10),
                (uint)uVar1,(uint)((ulong)uVar1 >> 0x10),param_5);
  return;
}


