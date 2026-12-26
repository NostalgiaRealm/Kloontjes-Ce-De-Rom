
/* ==== FUN_1610_61a8 @ 1610:61a8 ==== 
 * signature: undefined __stdcall16far FUN_1610_61a8(undefined4 * param_1)
 * body: 1610:61a8-1610:61d2;1610:61d4-1610:6215
 */

void __stdcall16far FUN_1610_61a8(undefined4 *param_1)

{
  uint uVar1;
  
  DAT_1628_2872 = FUN_1068_05e8(2,0x40);
  if ((int)((ulong)DAT_1628_2872 >> 0x10) == 0 && (uint *)DAT_1628_2872 == (uint *)0x0) {
    *param_1 = 2;
    return;
  }
  FUN_1610_66e2();
  FUN_1610_692c((undefined2 *)
                CONCAT22((int)((ulong)*(undefined4 *)DAT_1628_2872 >> 0x10),
                         (undefined2 *)((int)*(undefined4 *)DAT_1628_2872 + 0x22)));
  uVar1 = FUN_1610_675a();
  *(uint *)((int)*(undefined4 *)DAT_1628_2872 + 0x2c) = uVar1;
  *(undefined1 *)((int)*(undefined4 *)DAT_1628_2872 + 0x3f) = 1;
  *param_1 = 0;
  return;
}


