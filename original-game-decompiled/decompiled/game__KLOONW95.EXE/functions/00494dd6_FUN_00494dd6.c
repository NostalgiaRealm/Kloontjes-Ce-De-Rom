
/* ==== FUN_00494dd6 @ 00494dd6 ==== 
 * signature: undefined __stdcall FUN_00494dd6(short * param_1, undefined1 param_2, undefined2 param_3)
 * body: 00494dd6-00494e61
 */

void FUN_00494dd6(short *param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *_Dst;
  undefined4 *puVar2;
  
  iVar1 = DAT_0052e60a;
  if (*param_1 == 0) {
    *(byte *)(DAT_0052e60a + 0x2ef8) = *(byte *)(DAT_0052e60a + 0x2ef8) & 0xdf;
  }
  else {
    _Dst = (undefined4 *)(DAT_0052e60a + 0x90);
    DAT_0053174a._3_1_ = 1;
    _memset(_Dst,0,0x18);
    FUN_00417220(_Dst,*(undefined4 *)param_1);
    *(undefined2 *)(iVar1 + 0x98) = param_3;
    *(undefined1 *)(iVar1 + 0x94) = param_2;
    *(undefined1 *)(iVar1 + 0x95) = 0;
    *(byte *)(DAT_0052e60a + 0x2ef8) = *(byte *)(DAT_0052e60a + 0x2ef8) | 0x20;
    if ((*(char *)(DAT_0052e60a + 0x5f2b) == '\0') && ((*(byte *)(DAT_0052e60a + 0x5f21) & 1) != 0))
    {
      puVar2 = (undefined4 *)(DAT_0052e60a + 0x1020);
      for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *_Dst;
        _Dst = _Dst + 1;
        puVar2 = puVar2 + 1;
      }
    }
  }
  return;
}


