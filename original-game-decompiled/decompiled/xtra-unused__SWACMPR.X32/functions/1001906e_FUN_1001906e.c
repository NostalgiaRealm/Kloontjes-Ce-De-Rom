
/* ==== FUN_1001906e @ 1001906e ==== 
 * signature: undefined4 __stdcall FUN_1001906e(void)
 * body: 1001906e-10019090
 */

undefined4 FUN_1001906e(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_10018fe4) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


