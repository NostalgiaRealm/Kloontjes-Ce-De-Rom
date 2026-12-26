
/* ==== FUN_12b8_1d66 @ 12b8:1d66 ==== 
 * signature: undefined __stdcall16far FUN_12b8_1d66(ulong * param_1, undefined4 * param_2)
 * body: 12b8:1d66-12b8:1da2
 */

void __stdcall16far FUN_12b8_1d66(ulong *param_1,undefined4 *param_2)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = FUN_1010_010a((int)(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
  uVar1 = FUN_10c0_00f4(uVar2,(ulong *)param_1,(int)((ulong)param_1 >> 0x10));
  if ((char)uVar1 != '\0') {
    FUN_1088_050a(uVar2,(undefined2 *)(undefined2 *)*param_1,(uint)(*param_1 >> 0x10),
                  (undefined2 *)(undefined2 *)*param_2,(uint)((ulong)*param_2 >> 0x10));
  }
  return;
}


