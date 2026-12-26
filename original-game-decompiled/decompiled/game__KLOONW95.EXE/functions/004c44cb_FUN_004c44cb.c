
/* ==== FUN_004c44cb @ 004c44cb ==== 
 * signature: int __stdcall FUN_004c44cb(uint param_1)
 * body: 004c44cb-004c452f
 */

int FUN_004c44cb(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_0052adb8;
  if ((((((param_1 & 0xffff0000) == 0) && ((param_1 & 0x8000) != 0)) &&
       ((&DAT_005364d0)[(short)((ushort)param_1 & 0x7fff)] != 0)) &&
      (iVar2 = *(int *)((&DAT_005364d0)[(short)((ushort)param_1 & 0x7fff)] + 10), iVar2 != 0)) ||
     ((((param_1 & 0xffff0000) == 0 && (param_1 != 0x7fff)) &&
      (((param_1 & 0x8000) == 0 &&
       ((piVar1 = (int *)FUN_004b60e0((ushort)param_1), piVar1 != (int *)0x0 &&
        (iVar2 = *(int *)(*piVar1 + 0x38), iVar2 != 0)))))))) {
    iVar3 = iVar2;
  }
  return iVar3;
}


