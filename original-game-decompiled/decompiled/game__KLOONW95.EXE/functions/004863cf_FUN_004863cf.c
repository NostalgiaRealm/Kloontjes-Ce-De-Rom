
/* ==== FUN_004863cf @ 004863cf ==== 
 * signature: undefined __stdcall FUN_004863cf(short param_1)
 * body: 004863cf-0048645b
 */

void FUN_004863cf(short param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_114 [264];
  int local_c;
  uint *local_8;
  
  if (DAT_00534a72 != (int *)0x0) {
    iVar3 = 0;
    iVar1 = FUN_004784f9(DAT_00534a72);
    if (0 < iVar1) {
      do {
        FUN_004784cf(DAT_00534a72,iVar3,&local_c);
        piVar2 = FUN_00485d7e(&local_c);
        if (((char)piVar2 != '\0') && (*(int *)(*local_8 + 0x14) == (int)param_1)) {
          FUN_004821a8(*(undefined4 **)(*local_8 + 0x10),local_114);
          FUN_0050154d((byte *)s____Xtra___p_00529400);
        }
        FUN_004825f0(local_c,local_8);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
  }
  return;
}


