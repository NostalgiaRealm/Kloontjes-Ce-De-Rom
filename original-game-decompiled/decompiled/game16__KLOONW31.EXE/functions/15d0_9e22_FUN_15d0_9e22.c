
/* ==== FUN_15d0_9e22 @ 15d0:9e22 ==== 
 * signature: long * __stdcall16far FUN_15d0_9e22(undefined * param_1, undefined4 param_2)
 * body: 15d0:9e22-15d0:9ee4
 */

long * __stdcall16far FUN_15d0_9e22(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined2 unaff_SS;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  long *local_8;
  ulong *local_6;
  
  *(undefined1 *)0x4646 = 0;
  if ((DAT_1628_108e != 0) && (plVar3 = FUN_1610_3aa4(param_2._2_2_), plVar3 != (long *)0x0)) {
    return plVar3;
  }
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_c));
  local_6 = FUN_10b0_082c(param_2._2_2_,0x414c5254);
  FUN_1148_1c6c((int)(ulong *)local_6,(int)((ulong)local_6 >> 0x10));
  iVar1 = *(int *)((int)(ulong *)local_6 + 2);
  local_14 = **(undefined4 **)local_6;
  uStack_10 = (*(undefined4 **)local_6)[1];
  FUN_15d0_9dc8((int *)CONCAT22(unaff_SS,&local_1c),&local_14,unaff_SS);
  puVar2 = *(undefined4 **)local_6;
  iVar1 = *(int *)((int)(ulong *)local_6 + 2);
  *puVar2 = local_1c;
  puVar2[1] = uStack_18;
  FUN_15d0_94e8();
  FUN_14d8_001e();
  local_8 = (long *)FUN_15c0_7e8a(param_1,param_2);
  FUN_14d8_0024();
  FUN_11c8_0042((int)(ulong *)local_6,(int)((ulong)local_6 >> 0x10));
  FUN_1608_6fbe((int)local_c,(uint *)((ulong)local_c >> 0x10));
  return local_8;
}


