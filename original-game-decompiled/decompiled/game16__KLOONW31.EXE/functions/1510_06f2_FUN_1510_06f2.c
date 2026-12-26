
/* ==== FUN_1510_06f2 @ 1510:06f2 ==== 
 * signature: undefined4 __stdcall16far FUN_1510_06f2(undefined4 param_1, long param_2)
 * body: 1510:06f2-1510:0752;1510:0754-1510:079d
 */

undefined4 __stdcall16far FUN_1510_06f2(undefined4 param_1,long param_2)

{
  undefined2 unaff_SS;
  undefined1 local_14a [314];
  undefined4 local_10;
  undefined4 local_c;
  long local_8;
  undefined2 local_4;
  
  if ((long)*(int *)0xbcfc != param_2 + -1) {
    param_2._0_2_ = (int)(param_2 + -1);
    FUN_1058_083e((int)param_2);
  }
  FUN_10b8_0898((int)param_1,(int)((ulong)param_1 >> 0x10),(int)local_14a,unaff_SS);
  FUN_15e8_81d6((long *)CONCAT22(unaff_SS,&local_8),0,0,0xc5,-1,
                (undefined1 *)CONCAT22(unaff_SS,local_14a));
  if (local_8 == 0) {
    return 0;
  }
  FUN_15f8_8fb0((undefined2 *)CONCAT22(unaff_SS,&local_4),local_8 << 0x10,
                CONCAT22((int)DAT_1628_0902,(int)((ulong)local_8 >> 0x10)));
  local_10 = DAT_1620_bd76;
  local_c = DAT_1620_bd7a;
  DAT_1620_bd76 = 2;
  FUN_10a8_1742((uint *)CONCAT22(unaff_SS,&local_10));
  return local_c;
}


