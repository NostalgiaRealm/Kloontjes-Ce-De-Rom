
/* ==== FUN_10014ae4 @ 10014ae4 ==== 
 * signature: undefined4 __stdcall FUN_10014ae4(void)
 * body: 10014ae4-10014b06
 */

undefined4 FUN_10014ae4(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_10014a68) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


