
/* ==== FUN_15c0_3c00 @ 15c0:3c00 ==== 
 * signature: undefined __stdcall16far FUN_15c0_3c00(undefined4 param_1, int param_2, uint * param_3)
 * body: 15c0:3c00-15c0:3c69
 */

void __stdcall16far FUN_15c0_3c00(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar1 = param_2;
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
  FUN_1608_6fbe(iVar1,param_3);
  FUN_11b8_0d4c((int *)&param_1,unaff_SS);
  local_6 = FUN_1380_063c();
  if (local_6 != 0) {
    FUN_15c0_3ba4(CONCAT22(param_3,iVar1));
    FUN_1278_16d6('\x01',CONCAT22((undefined2)local_6,local_6._2_2_),CONCAT22(param_3,iVar1));
  }
  FUN_1608_6fbe((int)local_a,(uint *)((ulong)local_a >> 0x10));
  return;
}


