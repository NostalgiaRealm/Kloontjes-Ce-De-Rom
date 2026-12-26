
/* ==== FUN_004819bc @ 004819bc ==== 
 * signature: ushort * __stdcall FUN_004819bc(short param_1, char param_2)
 * body: 004819bc-00481a38
 */

ushort * FUN_004819bc(short param_1,char param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort local_6;
  
  iVar2 = param_1 * 0xe;
  local_6 = *(ushort *)(*DAT_005349aa + 0x1a + iVar2);
  if ((short)local_6 < 0) {
    puVar1 = FUN_004722e5(DAT_00534992,*(ushort *)(*DAT_005349aa + iVar2 + 0x18),param_2,&local_6);
    if (puVar1 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    *(ushort *)(*DAT_005349aa + 0x1a + iVar2) = local_6;
  }
  else {
    puVar1 = (ushort *)((short)local_6 * 0xc + 0x18 + *DAT_00534992);
  }
  DAT_00534a52 = local_6;
  return puVar1;
}


