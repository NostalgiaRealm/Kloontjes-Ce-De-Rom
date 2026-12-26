
/* ==== FUN_15c0_da4e @ 15c0:da4e ==== 
 * signature: undefined __stdcall16far FUN_15c0_da4e(undefined2 param_1, byte * param_2, int param_3, undefined4 * param_4)
 * body: 15c0:da4e-15c0:daa7
 */

void __stdcall16far FUN_15c0_da4e(undefined2 param_1,byte *param_2,int param_3,undefined4 *param_4)

{
  undefined2 unaff_SS;
  byte local_108 [262];
  
  FUN_1260_009e(CONCAT22(0x166,param_1),(byte *)CONCAT22(unaff_SS,local_108));
  FUN_15d0_a7b8((byte *)CONCAT22(unaff_SS,local_108),(byte *)0x1628018a,param_3,
                (undefined4 *)param_4,(int)((ulong)param_4 >> 0x10));
  FUN_15d0_a844(local_108,unaff_SS,(byte *)0x1628018e,param_2);
  FUN_15d0_aaa6((byte *)CONCAT22(unaff_SS,local_108));
  FUN_15d0_9e22((undefined *)0x0,0x238c0000);
  return;
}


