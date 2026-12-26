
/* ==== FUN_100055c0 @ 100055c0 ==== 
 * signature: int __stdcall FUN_100055c0(int param_1, SIZE_T param_2, undefined1 param_3)
 * body: 100055c0-1000566c
 */

int FUN_100055c0(int param_1,SIZE_T param_2,undefined1 param_3)

{
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005690;
  *unaff_FS_OFFSET = &local_10;
  piVar2 = DAT_10018188;
  if (DAT_1001818c == 0) {
    if (param_1 == 0) {
      iVar1 = -0x7ffbffff;
      goto LAB_1000565a;
    }
    DAT_10018184 = param_1;
    iVar1 = FUN_100042c0(param_2,param_3);
    if (iVar1 != 0) goto LAB_1000565a;
    local_8 = 0;
    this = (void *)FUN_10005790(0xc);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar2 = (int *)0x0;
    if (this != (void *)0x0) {
      piVar2 = FUN_100098d0(this,0x10018850,0xaa);
    }
  }
  DAT_10018188 = piVar2;
  DAT_1001818c = DAT_1001818c + 1;
  iVar1 = 0;
LAB_1000565a:
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}


