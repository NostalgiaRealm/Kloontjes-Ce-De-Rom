
/* ==== FUN_14e0_07d8 @ 14e0:07d8 ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_07d8(undefined2 * param_1, long * param_2, undefined2 param_3)
 * body: 14e0:07d8-14e0:083a;14e0:083c-14e0:0840;14e0:0842-14e0:0853
 */

undefined4 __stdcall16far FUN_14e0_07d8(undefined2 *param_1,long *param_2,undefined2 param_3)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_242 [314];
  byte local_108 [262];
  
  if (*param_2 != 1) {
    uVar3 = FUN_14e0_0000((long *)CONCAT22(param_3,param_2),0x7dc,0x8004);
    return uVar3;
  }
  FUN_1080_0e36((char *)local_108,unaff_SS,(undefined2 *)(undefined2 *)param_2[1],
                (int)((ulong)param_2[1] >> 0x10));
  FUN_1240_008e((byte *)CONCAT22(unaff_SS,local_108),(int)local_242,unaff_SS);
  plVar1 = FUN_15e0_456a((undefined1 *)CONCAT22(unaff_SS,local_242));
  if (plVar1 != (long *)0x49) {
    if (plVar1 == (long *)&DAT_1628_005e) {
      uVar2 = 0xffff;
      goto LAB_14e0_0845;
    }
    if (plVar1 == (long *)0xac) {
      uVar2 = 1;
      goto LAB_14e0_0845;
    }
  }
  uVar2 = 0;
LAB_14e0_0845:
  *param_1 = uVar2;
  return 0;
}


