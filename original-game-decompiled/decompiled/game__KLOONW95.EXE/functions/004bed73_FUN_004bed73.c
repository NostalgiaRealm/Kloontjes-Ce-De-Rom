
/* ==== FUN_004bed73 @ 004bed73 ==== 
 * signature: undefined1 __stdcall FUN_004bed73(SIZE_T param_1, uint param_2)
 * body: 004bed73-004bee14
 */

undefined1 FUN_004bed73(SIZE_T param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  SIZE_T SVar3;
  undefined1 uVar4;
  
  DAT_0052e600 = 0;
  if (((param_2 & 0x20) == 0) && (bVar1 = FUN_004bee15(param_1), bVar1)) {
    return 1;
  }
  if (((DAT_0052a240 != '\0') && (DAT_0052d490 != 0)) &&
     (cVar2 = FUN_00420cb7(param_1), cVar2 != '\0')) {
    return 1;
  }
  if (((DAT_0052a240 != '\0') && (DAT_00531a3a != (int *)0x0)) &&
     ((*DAT_00531a3a != 0 &&
      ((0 < *(int *)(*DAT_00531a3a + 8) && (cVar2 = FUN_00420cf5(param_1), cVar2 != '\0')))))) {
    return 1;
  }
  if (DAT_0052a244 == '\0') {
    SVar3 = FUN_004a7d93(param_1);
    uVar4 = 1;
    if ((int)SVar3 < (int)param_1) {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


