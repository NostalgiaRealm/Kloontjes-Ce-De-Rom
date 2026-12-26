
/* ==== FUN_12f8_1246 @ 12f8:1246 ==== 
 * signature: undefined __stdcall16far FUN_12f8_1246(undefined4 * param_1, undefined2 param_2)
 * body: 12f8:1246-12f8:1299
 */

void __stdcall16far FUN_12f8_1246(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  GETCURSORPOS();
  SCREENTOCLIENT();
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  local_a = CONCAT22(*(int *)(iVar1 + 10) + local_6,*(int *)(iVar1 + 8) + local_4);
  FUN_12f8_1142(local_a,(undefined4 *)CONCAT22(param_2,param_1));
  return;
}


