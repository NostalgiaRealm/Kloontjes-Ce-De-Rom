
/* ==== FUN_15d0_759a @ 15d0:759a ==== 
 * signature: undefined __stdcall16far FUN_15d0_759a(int * param_1, undefined2 param_2)
 * body: 15d0:759a-15d0:7645
 */

void __stdcall16far FUN_15d0_759a(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  byte local_26 [32];
  undefined1 local_6;
  undefined1 local_5;
  int local_4;
  
  local_5 = 0xa0;
  local_6 = 0x20;
  local_4 = 0;
  if (0 < **(long **)param_1) {
    iVar1 = 0;
    do {
      FUN_15c0_86f8(0x1f,(byte *)CONCAT22(unaff_SS,local_26),
                    (byte *)CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                                     (byte *)((int)*(undefined4 *)param_1 + iVar1 + 9)));
      FUN_1008_060e((char *)CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                                     (char *)((int)*(undefined4 *)param_1 + iVar1 + 9)),
                    (char *)CONCAT22(unaff_SS,local_26),0x1f);
      FUN_1420_00ba(0x1f,(uint)*(byte *)(*param_1 + iVar1 + 8),
                    CONCAT22(param_1[1],*param_1 + iVar1 + 9),1,(int *)&local_5,unaff_SS,1,
                    (undefined2 *)CONCAT22(unaff_SS,&local_6));
      iVar1 = iVar1 + 0x24;
      local_4 = local_4 + 1;
    } while ((long)local_4 < **(long **)param_1);
  }
  return;
}


