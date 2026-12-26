
/* ==== FUN_10023658 @ 10023658 ==== 
 * signature: undefined4 __stdcall FUN_10023658(void)
 * body: 10023658-1002367a
 */

undefined4 FUN_10023658(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_100235dc) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


