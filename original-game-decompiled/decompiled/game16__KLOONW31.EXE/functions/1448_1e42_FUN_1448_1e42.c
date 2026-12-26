
/* ==== FUN_1448_1e42 @ 1448:1e42 ==== 
 * signature: undefined4 __stdcall16far FUN_1448_1e42(undefined4 param_1)
 * body: 1448:1e42-1448:1e78
 */

undefined4 __stdcall16far FUN_1448_1e42(undefined4 param_1)

{
  int iVar1;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 local_12 [3];
  undefined2 local_4;
  
  iVar1 = FUN_1010_0052(param_1);
  local_4 = in_DX;
  FUN_15d8_87b6((undefined4 *)CONCAT22(unaff_SS,local_12),param_1);
  uVar2 = FUN_1450_29ba((undefined4 *)CONCAT22(local_4,(undefined4 *)(iVar1 + 0x1c)),
                        (undefined4 *)CONCAT22(unaff_SS,local_12));
  return uVar2;
}


