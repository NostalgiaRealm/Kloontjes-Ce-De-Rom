
/* ==== FUN_100184b0 @ 100184b0 ==== 
 * signature: int __stdcall FUN_100184b0(int param_1, SIZE_T param_2, undefined1 param_3)
 * body: 100184b0-1001855c
 */

int FUN_100184b0(int param_1,SIZE_T param_2,undefined1 param_3)

{
  int iVar1;
  void *this;
  uint *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10018580;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = DAT_1002b1bc;
  if (DAT_1002b1c0 == 0) {
    if (param_1 == 0) {
      iVar1 = -0x7ffbffff;
      goto LAB_1001854a;
    }
    DAT_1002b1b8 = param_1;
    iVar1 = FUN_10017240(param_2,param_3);
    if (iVar1 != 0) goto LAB_1001854a;
    local_8 = 0;
    this = (void *)FUN_10013c20(0xc);
    local_8 = CONCAT31(local_8._1_3_,1);
    puVar2 = (uint *)0x0;
    if (this != (void *)0x0) {
      puVar2 = FUN_10003730(this,0x1002aa38,0xad);
    }
  }
  DAT_1002b1bc = puVar2;
  DAT_1002b1c0 = DAT_1002b1c0 + 1;
  iVar1 = 0;
LAB_1001854a:
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}


