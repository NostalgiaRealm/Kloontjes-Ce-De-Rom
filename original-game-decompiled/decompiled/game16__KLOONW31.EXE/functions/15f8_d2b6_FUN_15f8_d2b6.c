
/* ==== FUN_15f8_d2b6 @ 15f8:d2b6 ==== 
 * signature: undefined1 __stdcall16far FUN_15f8_d2b6(long * param_1, int param_2, undefined2 param_3, undefined4 param_4, undefined2 param_5)
 * body: 15f8:d2b6-15f8:d308
 */

undefined1 __stdcall16far
FUN_15f8_d2b6(long *param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar1 = *(undefined2 *)((int)DAT_1628_2592 + 0x7c8);
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = param_5;
  uVar2 = FUN_1110_0000(param_1,(undefined4 *)CONCAT22(param_3,(undefined4 *)(param_2 + 0xc)),
                        (undefined4 *)*(undefined4 *)(param_2 + 0x18),*(ulong *)(param_2 + 0x14),
                        *(undefined4 *)(param_2 + 8),param_4);
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = uVar1;
  return uVar2;
}


