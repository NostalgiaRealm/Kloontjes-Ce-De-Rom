
/* ==== FUN_1240_04b6 @ 1240:04b6 ==== 
 * signature: uint __stdcall16far FUN_1240_04b6(undefined4 param_1, ulong param_2)
 * body: 1240:04b6-1240:0504;1240:0506-1240:052d
 */

uint __stdcall16far FUN_1240_04b6(undefined4 param_1,ulong param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined1 local_140 [314];
  undefined4 local_6;
  
  FUN_10b8_0898((int)param_1,(int)((ulong)param_1 >> 0x10),(int)local_140,unaff_SS);
  FUN_15e8_81d6((undefined4 *)CONCAT22(unaff_SS,&local_6),0,0,param_2 | 0xa8,-1,
                (undefined1 *)CONCAT22(unaff_SS,local_140));
  if (local_6._2_2_ == 0 && (int)local_6 == 0) {
    uVar1 = 0;
    if ((param_2 & 0x40) == 0) {
      uVar1 = FUN_14f0_013c();
    }
    return uVar1 & 0xff00;
  }
  DAT_1620_bd68 = local_6;
  DAT_1620_bd6c = 0;
  DAT_1620_bd70 = 0;
  DAT_1620_bd3e = 2;
  return 1;
}


