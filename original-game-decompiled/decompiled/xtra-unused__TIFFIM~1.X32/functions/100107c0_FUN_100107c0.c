
/* ==== FUN_100107c0 @ 100107c0 ==== 
 * signature: undefined __cdecl FUN_100107c0(int param_1, FILE * param_2)
 * body: 100107c0-10010954
 */

void __cdecl FUN_100107c0(int param_1,FILE *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  char *_Format;
  
  iVar3 = *(int *)(param_1 + 0x184);
  if ((*(byte *)(param_1 + 0x1f) & 1) != 0) {
    puVar4 = &DAT_1003084c;
    if (*(short *)(param_1 + 0x44) == 4) {
      FID_conflict__fwprintf(param_2,(wchar_t *)s_Group_4_Options__10030838);
      bVar1 = *(byte *)(iVar3 + 0x18);
    }
    else {
      FID_conflict__fwprintf(param_2,(wchar_t *)s_Group_3_Options__10030810);
      if ((*(byte *)(iVar3 + 0x18) & 1) != 0) {
        puVar4 = &DAT_100307fc;
        FID_conflict__fwprintf(param_2,(wchar_t *)s__s2_d_encoding_10030800,&DAT_1003084c);
      }
      puVar5 = puVar4;
      if ((*(byte *)(iVar3 + 0x18) & 4) != 0) {
        puVar5 = &DAT_100307fc;
        FID_conflict__fwprintf(param_2,(wchar_t *)s__sEOL_padding_100307ec,puVar4);
      }
      bVar1 = *(byte *)(iVar3 + 0x18);
      puVar4 = puVar5;
    }
    if ((bVar1 & 2) != 0) {
      FID_conflict__fwprintf(param_2,(wchar_t *)s__suncompressed_data_10030824,puVar4);
    }
    FID_conflict__fwprintf
              (param_2,(wchar_t *)s___lu___0x_lx__100307dc,*(undefined4 *)(iVar3 + 0x18),
               *(undefined4 *)(iVar3 + 0x18));
  }
  if ((*(byte *)(param_1 + 0x1e) & 8) == 0) goto LAB_100108d5;
  FID_conflict__fwprintf(param_2,(wchar_t *)s_Fax_Data__100307d0);
  sVar2 = *(short *)(iVar3 + 0xc);
  if (sVar2 == 0) {
    _Format = s_clean_100307c8;
LAB_100108b6:
    FID_conflict__fwprintf(param_2,(wchar_t *)_Format);
  }
  else {
    if (sVar2 == 1) {
      _Format = s_receiver_regenerated_100307b0;
      goto LAB_100108b6;
    }
    if (sVar2 == 2) {
      _Format = s_uncorrected_errors_1003079c;
      goto LAB_100108b6;
    }
  }
  FID_conflict__fwprintf
            (param_2,(wchar_t *)s___u___0x_x__1003078c,(uint)*(ushort *)(iVar3 + 0xc),
             (uint)*(ushort *)(iVar3 + 0xc));
LAB_100108d5:
  if ((*(byte *)(param_1 + 0x1e) & 4) != 0) {
    FID_conflict__fwprintf
              (param_2,(wchar_t *)s_Bad_Fax_Lines___lu_10030774,*(undefined4 *)(iVar3 + 0x14));
  }
  if ((*(byte *)(param_1 + 0x1e) & 0x10) != 0) {
    FID_conflict__fwprintf
              (param_2,(wchar_t *)s_Consecutive_Bad_Fax_Lines___lu_10030750,
               *(undefined4 *)(iVar3 + 0x10));
  }
  if ((*(byte *)(param_1 + 0x1e) & 0x20) != 0) {
    FID_conflict__fwprintf
              (param_2,(wchar_t *)s_Fax_Receive_Parameters___08lx_1003072c,
               *(undefined4 *)(iVar3 + 0x1c));
  }
  if ((*(byte *)(param_1 + 0x1e) & 0x40) != 0) {
    FID_conflict__fwprintf
              (param_2,(wchar_t *)s_Fax_SubAddress___s_10030714,*(undefined4 *)(iVar3 + 0x20));
  }
  if ((*(byte *)(param_1 + 0x1e) & 0x80) != 0) {
    FID_conflict__fwprintf
              (param_2,(wchar_t *)s_Fax_Receive_Time___lu_secs_100306f4,
               *(undefined4 *)(iVar3 + 0x24));
  }
  return;
}


