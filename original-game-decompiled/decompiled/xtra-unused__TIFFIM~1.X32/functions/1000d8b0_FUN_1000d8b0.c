
/* ==== FUN_1000d8b0 @ 1000d8b0 ==== 
 * signature: undefined4 __cdecl FUN_1000d8b0(undefined4 * param_1)
 * body: 1000d8b0-1000db1c
 */

undefined4 __cdecl FUN_1000d8b0(undefined4 *param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  ushort uStack_a;
  int iStack_8;
  uint uStack_4;
  
  iVar2 = (*(code *)param_1[0x6f])(param_1[0x6c],0,2);
  uStack_4 = iVar2 + 1U & 0xfffffffe;
  param_1[4] = uStack_4;
  if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
    FUN_1000bc40((undefined1 *)&uStack_4);
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x20) == 0) {
    iStack_8 = param_1[0x43];
    if (iStack_8 == 0) {
      param_1[0x43] = param_1[4];
      (*(code *)param_1[0x6f])(param_1[0x6c],4,0);
      iVar2 = (*(code *)param_1[0x6e])(param_1[0x6c],&uStack_4,4);
      if (iVar2 == 4) {
        return 1;
      }
      FUN_100062b0(*param_1,s_Error_writing_TIFF_header_1002f208);
      return 0;
    }
    while( true ) {
      iVar2 = iStack_8;
      iVar3 = (*(code *)param_1[0x6f])(param_1[0x6c],iStack_8,0);
      if ((iVar3 != iVar2) ||
         (iVar2 = (*(code *)param_1[0x6d])(param_1[0x6c],&uStack_a,2), iVar2 != 2)) {
        FUN_100062b0("TIFFLinkDirectory",s_Error_fetching_directory_count_1003030c);
        return 0;
      }
      if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
        FUN_1000bc30((undefined1 *)&uStack_a);
      }
      (*(code *)param_1[0x6f])(param_1[0x6c],(uint)uStack_a * 0xc,1);
      iVar2 = (*(code *)param_1[0x6d])(param_1[0x6c],&iStack_8,4);
      if (iVar2 != 4) break;
      if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
        FUN_1000bc40((undefined1 *)&iStack_8);
      }
      if (iStack_8 == 0) {
        (*(code *)param_1[0x6f])(param_1[0x6c],0xfffffffc,1);
        iVar2 = (*(code *)param_1[0x6e])(param_1[0x6c],&uStack_4,4);
        if (iVar2 == 4) {
          return 1;
        }
        FUN_100062b0("TIFFLinkDirectory",s_Error_writing_directory_link_1002f3d0);
        return 0;
      }
    }
    FUN_100062b0("TIFFLinkDirectory",s_Error_fetching_directory_link_100302ec);
    return 0;
  }
  (*(code *)param_1[0x6f])(param_1[0x6c],param_1[0x4d],0);
  iVar2 = (*(code *)param_1[0x6e])(param_1[0x6c],&uStack_4,4);
  if (iVar2 != 4) {
    FUN_100062b0("TIFFLinkDirectory",s__s__Error_writing_SubIFD_directo_1003032c);
    return 0;
  }
  psVar1 = (short *)(param_1 + 0x4c);
  *psVar1 = *psVar1 + -1;
  if (*psVar1 == 0) {
    param_1[3] = param_1[3] & 0xffffdfff;
    return 1;
  }
  param_1[0x4d] = param_1[0x4d] + 4;
  return 1;
}


