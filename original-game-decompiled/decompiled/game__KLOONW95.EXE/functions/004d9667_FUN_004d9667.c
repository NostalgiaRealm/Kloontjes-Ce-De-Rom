
/* ==== FUN_004d9667 @ 004d9667 ==== 
 * signature: undefined __stdcall FUN_004d9667(undefined4 param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004d9667-004d96ab
 */

void FUN_004d9667(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 local_8;
  
  puVar1 = *(undefined4 **)(DAT_005365d0 + 0x68);
  if (puVar1 != (undefined4 *)0x0) {
    local_8 = *puVar1;
    *puVar1 = 0;
  }
  FUN_004d9151(param_1,param_2,param_3,param_4);
  if (*(undefined4 **)(DAT_005365d0 + 0x68) != (undefined4 *)0x0) {
    **(undefined4 **)(DAT_005365d0 + 0x68) = local_8;
  }
  return;
}


