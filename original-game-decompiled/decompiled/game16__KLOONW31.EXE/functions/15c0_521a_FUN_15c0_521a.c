
/* ==== FUN_15c0_521a @ 15c0:521a ==== 
 * signature: undefined __stdcall16far FUN_15c0_521a(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:521a-15c0:52b5
 */

void __stdcall16far FUN_15c0_521a(undefined4 *param_1,undefined2 param_2)

{
  long *plVar1;
  undefined2 unaff_SS;
  ulong *puVar2;
  undefined4 local_e [2];
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  FUN_1020_055c(local_e,unaff_SS,(char *)0x7884,(uint *)&UINT_1628_1620);
  plVar1 = (long *)CONCAT22((int)((ulong)*(undefined4 *)0x7864 >> 0x10),
                            (long *)((int)*(undefined4 *)0x7864 + 2));
  puVar2 = (ulong *)FUN_1060_0968((char *)0x7884,DAT_1628_1bd6);
  FUN_1128_094e((ulong *)0x0,0,0,(ulong *)param_1[2],(ulong *)param_1[2],puVar2,plVar1);
  FUN_15c0_50c6((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1018_03d2(local_e,unaff_SS,&DAT_1620_7884);
  FUN_1040_046e((ulong *)param_1[2],0x784e,(uint *)&UINT_1628_1620);
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  return;
}


