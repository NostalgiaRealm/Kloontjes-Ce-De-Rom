
/* ==== FUN_1450_17e2 @ 1450:17e2 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_17e2(undefined4 * param_1, byte * param_2)
 * body: 1450:17e2-1450:180c;1450:180e-1450:1820
 */

undefined4 __stdcall16far FUN_1450_17e2(undefined4 *param_1,byte *param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined2 uVar2;
  long local_a;
  undefined2 local_4;
  
  lVar1 = FUN_1450_1572(&local_a,unaff_SS,param_2);
  local_4 = (undefined2)((ulong)lVar1 >> 0x10);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (lVar1 == 0) {
    FUN_14e0_03cc((undefined2 *)(undefined4 *)param_1,uVar2,local_a);
  }
  else {
    FUN_14e0_0084((undefined4 *)param_1,uVar2);
  }
  return CONCAT22(local_4,(int)lVar1);
}


