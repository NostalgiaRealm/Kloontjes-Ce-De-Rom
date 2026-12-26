
/* ==== FUN_00459dce @ 00459dce ==== 
 * signature: undefined __stdcall FUN_00459dce(void)
 * body: 00459dce-00459e3d
 */

void FUN_00459dce(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_005317de == '\0') {
    uVar2 = local_8._3_1_;
  }
  else {
    local_c = *(undefined4 *)(DAT_0052e60a + 0x5116);
    local_8 = *(undefined4 *)(DAT_0052e60a + 0x511a);
    uVar2 = *(undefined1 *)(DAT_0052e60a + 0x5f30);
  }
  FUN_00439350(DAT_0052e606);
  FUN_0043acd3();
  if (DAT_005317de != '\0') {
    *(undefined1 *)(DAT_0052e60a + 0x5f30) = uVar2;
    iVar1 = DAT_0052e60a;
    *(undefined4 *)(DAT_0052e60a + 0x5116) = local_c;
    *(undefined4 *)(iVar1 + 0x511a) = local_8;
  }
  return;
}


