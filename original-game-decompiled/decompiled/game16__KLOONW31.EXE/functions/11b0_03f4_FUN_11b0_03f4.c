
/* ==== FUN_11b0_03f4 @ 11b0:03f4 ==== 
 * signature: undefined __stdcall16far FUN_11b0_03f4(ulong param_1, undefined2 * param_2, undefined2 param_3, char param_4)
 * body: 11b0:03f4-11b0:04e5
 */

void __stdcall16far FUN_11b0_03f4(ulong param_1,undefined2 *param_2,undefined2 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int extraout_DX;
  undefined2 unaff_SS;
  long *local_8;
  undefined2 local_4;
  
  iVar1 = FUN_1088_0bea(1,param_1,(undefined2 *)CONCAT22(unaff_SS,&local_8),
                        (undefined2 *)CONCAT22(param_3,param_2));
  if (iVar1 == 0) {
    if (param_4 != '\0') {
      FUN_11a8_014e((long *)local_8,(int)((ulong)local_8 >> 0x10));
    }
    FUN_1148_190e((undefined1 *)((int)*local_8 + 0xc),(int)((ulong)*local_8 >> 0x10));
    FUN_1148_190e((undefined1 *)((int)*local_8 + 0x10),(int)((ulong)*local_8 >> 0x10));
    iVar1 = extraout_DX;
    iVar2 = FUN_11a8_0000(2,(undefined2 *)CONCAT22(unaff_SS,&local_4),4,local_8);
    if (iVar1 != 0 || iVar2 != 0) {
      FUN_1148_18e4((undefined1 *)&local_4,unaff_SS);
      FUN_11b8_0918(2,(undefined2 *)CONCAT22(unaff_SS,&local_4),4,(int *)local_8);
    }
    FUN_15c0_f60a(param_4,1,1,(int *)(long *)local_8,(int)((ulong)local_8 >> 0x10));
    FUN_15c0_f60a(param_4,1,2,(int *)(long *)local_8,(int)((ulong)local_8 >> 0x10));
    FUN_15c0_f60a(param_4,1,3,(int *)(long *)local_8,(int)((ulong)local_8 >> 0x10));
    if (param_4 == '\0') {
      FUN_1120_0790((long *)local_8,(int)((ulong)local_8 >> 0x10));
    }
    FUN_1120_0a98(param_1,(undefined2 *)CONCAT22(param_3,param_2),(undefined2 *)*local_8);
    FUN_1058_0774(local_8);
  }
  return;
}


