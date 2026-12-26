
/* ==== FUN_10005140 @ 10005140 ==== 
 * signature: int __stdcall FUN_10005140(undefined4 * param_1)
 * body: 10005140-1000519e
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10005140(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_1001b4f8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(local_4 + 0x2c))(&local_4);
    if (iVar1 == 0) {
      iVar1 = FUN_10004aa0((undefined4 *)param_1[1]);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_10005184;
    }
  }
  iVar2 = iVar1;
LAB_10005184:
  if (&stack0x00000000 != (undefined1 *)0x4) {
    (**(code **)(local_4 + 8))(&local_4);
  }
  return iVar2;
}


