
/* ==== FUN_004bbe79 @ 004bbe79 ==== 
 * signature: undefined __stdcall FUN_004bbe79(void)
 * body: 004bbe79-004bbec8
 */

void FUN_004bbe79(void)

{
  undefined2 uVar1;
  undefined4 unaff_EBP;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_0044024f();
  DAT_00536fe8 = CONCAT22(DAT_00536fe8._2_2_,uVar1);
  sStack_6 = FUN_0044024f();
  DAT_00536fe8 = CONCAT22(sStack_6,(short)DAT_00536fe8);
  DAT_00536fe4 = DAT_00536fe8;
  local_8 = (short)DAT_00536fe8;
  FUN_004dd715(&local_8,(short *)&DAT_00536f98,(short *)&DAT_00536fa8);
  FUN_004dd8a0(sStack_6,local_8);
  FUN_004bb122();
  return;
}


