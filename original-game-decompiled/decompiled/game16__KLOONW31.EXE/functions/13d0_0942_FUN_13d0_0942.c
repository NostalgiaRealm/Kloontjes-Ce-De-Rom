
/* ==== FUN_13d0_0942 @ 13d0:0942 ==== 
 * signature: byte __stdcall16far FUN_13d0_0942(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 13d0:0942-13d0:0991
 */

byte __stdcall16far FUN_13d0_0942(undefined4 param_1,int param_2,undefined2 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(param_2 + 0x20),
                        (uint)((ulong)*(undefined4 *)(param_2 + 0x20) >> 0x10));
  if ((int)((ulong)uVar2 >> 0x10) == 0) {
    if ((int)uVar2 == 0) {
      bVar1 = FUN_1440_0318(param_1,CONCAT22(param_3,param_2));
      return bVar1;
    }
    if ((int)uVar2 == 1) {
      bVar1 = FUN_13c0_1348((int)param_1,(int)((ulong)param_1 >> 0x10));
      return bVar1;
    }
  }
  return 0;
}


