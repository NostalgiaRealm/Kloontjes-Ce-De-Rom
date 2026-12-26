
/* ==== FUN_004a7d93 @ 004a7d93 ==== 
 * signature: SIZE_T __stdcall FUN_004a7d93(SIZE_T param_1)
 * body: 004a7d93-004a7dae
 */

SIZE_T FUN_004a7d93(SIZE_T param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004a868e(param_1);
  if ((char)uVar1 == '\0') {
    param_1 = GlobalCompact(param_1);
  }
  return param_1;
}


