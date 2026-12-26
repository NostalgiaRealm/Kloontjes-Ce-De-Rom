
/* ==== FUN_10a8_0038 @ 10a8:0038 ==== 
 * signature: undefined __stdcall16far FUN_10a8_0038(ulong * param_1, int param_2, long param_3, long param_4)
 * body: 10a8:0038-10a8:016c
 */

void __stdcall16far FUN_10a8_0038(ulong *param_1,int param_2,long param_3,long param_4)

{
  uint uVar1;
  undefined4 local_6;
  
  if ((param_2 != 0 || param_1 != (ulong *)0x0) && (*param_1 != 0)) {
    if (*(int *)((int)*param_1 + 0x42) == 0) {
      FUN_10a0_03e6(1,(int *)CONCAT22(param_2,param_1));
      FUN_10a0_01d2((undefined1 *)0x0,1,(ulong *)CONCAT22(param_2,param_1));
      FUN_10a8_0b44((undefined *)0x88a,0x1350,0,(long *)CONCAT22(param_2,param_1));
      if (param_4 < 0) {
        param_4 = 0;
      }
      uVar1 = *(uint *)((int)*param_1 + 0x3c);
      local_6 = (long)(int)uVar1;
      if (((int)uVar1 >> 0xf <= param_4._2_2_) &&
         (((int)uVar1 >> 0xf < param_4._2_2_ || (uVar1 < (uint)param_4)))) {
        param_4 = (long)(int)uVar1;
      }
      if (param_3 < param_4) {
        param_3 = param_4;
      }
      if (local_6 < param_3) {
        param_3 = local_6;
      }
      *(undefined2 *)((int)*param_1 + 0x20) = (uint)param_4;
      *(undefined2 *)((int)*param_1 + 0x22) = (undefined2)param_3;
      FUN_10a8_01c2((ulong *)CONCAT22(param_2,param_1));
      FUN_10a8_0b44((undefined *)0x88a,0x1350,1,(long *)CONCAT22(param_2,param_1));
      FUN_10a0_01d2((undefined1 *)0x0,0,(ulong *)CONCAT22(param_2,param_1));
      FUN_10a0_03e6(0,(int *)CONCAT22(param_2,param_1));
    }
    else {
      FUN_1378_0000();
      SENDMESSAGE(0x1378,(uint)param_4,(undefined2)param_3,0,0x401);
      FUN_1378_009c(1,param_1,param_2);
    }
  }
  return;
}


