
/* ==== FUN_00492971 @ 00492971 ==== 
 * signature: bool __stdcall FUN_00492971(undefined4 * param_1, undefined1 * param_2)
 * body: 00492971-004929a9
 */

bool FUN_00492971(undefined4 *param_1,undefined1 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  size_t sVar3;
  
  puVar2 = (undefined4 *)FUN_0041708d(*param_1);
  if (puVar2 == (undefined4 *)0x0) {
    bVar1 = false;
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    sVar3 = FUN_00415007(puVar2,1,param_2,0x106);
    bVar1 = 0 < (int)sVar3;
  }
  return bVar1;
}


