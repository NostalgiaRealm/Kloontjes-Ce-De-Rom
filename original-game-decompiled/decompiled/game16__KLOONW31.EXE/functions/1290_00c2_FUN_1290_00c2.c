
/* ==== FUN_1290_00c2 @ 1290:00c2 ==== 
 * signature: undefined __stdcall16far FUN_1290_00c2(int param_1, undefined2 param_2, byte * param_3, long * param_4)
 * body: 1290:00c2-1290:00f2;1290:00f4-1290:0117
 */

void __stdcall16far FUN_1290_00c2(int param_1,undefined2 param_2,byte *param_3,long *param_4)

{
  bool bVar1;
  
  if (param_3 != (byte *)0x0) {
    bVar1 = FUN_1180_0504(param_2,param_3);
    if (bVar1) {
      FUN_1608_3b32(CONCAT22(param_2,0x104),param_3,(long *)param_4,(uint)((ulong)param_4 >> 0x10));
      return;
    }
  }
  FUN_1608_2ce6(param_1,param_4);
  if (param_3 != (byte *)0x0) {
    FUN_1180_0324((byte *)param_3,(int)((ulong)param_3 >> 0x10),param_4);
  }
  return;
}


