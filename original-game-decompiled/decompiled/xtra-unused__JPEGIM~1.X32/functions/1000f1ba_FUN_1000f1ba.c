
/* ==== FUN_1000f1ba @ 1000f1ba ==== 
 * signature: undefined FUN_1000f1ba(void)
 * body: 1000f1ba-1000f1dc
 */

undefined4 FUN_1000f1ba(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_1000f130) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


