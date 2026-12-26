
/* ==== FUN_100352c0 @ 100352c0 ==== 
 * signature: undefined __fastcall FUN_100352c0(int * param_1)
 * body: 100352c0-10035387
 */

void __fastcall FUN_100352c0(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(*(int *)(*param_1 + 4) + 4 + (int)param_1);
  if (*(int *)(iVar2 + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(iVar2 + 0x34));
  }
  iVar2 = streambuf::sgetc(*(streambuf **)(*(int *)(*param_1 + 4) + 4 + (int)param_1));
  while (iVar2 != -1) {
    if (DAT_10043b2c < 2) {
      uVar3 = *(ushort *)(PTR_DAT_10043920 + iVar2 * 2) & 8;
    }
    else {
      uVar3 = __isctype(iVar2,8);
    }
    if (uVar3 == 0) goto LAB_10035368;
    iVar2 = streambuf::snextc(*(streambuf **)(*(int *)(*param_1 + 4) + 4 + (int)param_1));
  }
  iVar2 = *(int *)(*param_1 + 4);
  puVar1 = (uint *)((int)param_1 + iVar2 + 8);
  uVar3 = *puVar1;
  if (*(int *)((int)param_1 + iVar2 + 0x34) < 0) {
    __mtlock((LPCRITICAL_SECTION)((int)param_1 + iVar2 + 0x38));
  }
  *puVar1 = uVar3 | 1;
  if (*(int *)((int)param_1 + iVar2 + 0x34) < 0) {
    __mtlock((LPCRITICAL_SECTION)((int)param_1 + iVar2 + 0x38));
  }
LAB_10035368:
  iVar2 = *(int *)(*(int *)(*param_1 + 4) + 4 + (int)param_1);
  if (*(int *)(iVar2 + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(iVar2 + 0x34));
  }
  return;
}


