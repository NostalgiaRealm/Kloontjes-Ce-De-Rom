
/* ==== FUN_00435aa4 @ 00435aa4 ==== 
 * signature: undefined1 __stdcall FUN_00435aa4(undefined * param_1)
 * body: 00435aa4-00435ae0
 */

undefined1 FUN_00435aa4(undefined *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined *local_4;
  
  uVar2 = 0;
  if (param_1 != (undefined *)0x0) {
    FUN_004dc5bc(&local_4);
    FUN_004debdf(param_1);
    uVar1 = FUN_00435ae1((undefined4 *)(param_1 + 0x10));
    uVar2 = (undefined1)uVar1;
    FUN_004debdf(local_4);
  }
  return uVar2;
}


