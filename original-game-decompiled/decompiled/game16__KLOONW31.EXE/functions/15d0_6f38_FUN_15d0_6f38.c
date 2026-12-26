
/* ==== FUN_15d0_6f38 @ 15d0:6f38 ==== 
 * signature: undefined __stdcall16far FUN_15d0_6f38(byte * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 15d0:6f38-15d0:6f71
 */

void __stdcall16far FUN_15d0_6f38(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  long lVar1;
  
  lVar1 = FUN_1150_018e(param_4,(undefined4 *)*(undefined4 *)0x7a90);
  if (lVar1 != 0) {
    FUN_15d0_6e70((byte *)param_1,(int)((ulong)param_1 >> 0x10),(int)param_2,
                  (int)((ulong)param_2 >> 0x10),param_3,(int)lVar1 + 0x812,
                  (int)((ulong)lVar1 >> 0x10));
  }
  return;
}


