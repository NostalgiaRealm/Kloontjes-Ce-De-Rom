
/* ==== FUN_0044eb87 @ 0044eb87 ==== 
 * signature: uint __stdcall FUN_0044eb87(void)
 * body: 0044eb87-0044ebcd
 */

uint FUN_0044eb87(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 local_1;
  
  (**(code **)(*DAT_005327fc + 0x18))(DAT_005327fc,&local_1);
  (**(code **)(*DAT_005327fc + 0xc))(DAT_005327fc,0);
  piVar2 = DAT_005327fc;
  uVar1 = (**(code **)(*DAT_005327fc + 0x14))(DAT_005327fc,0);
  return CONCAT31((int3)((uint)uVar1 >> 8),(char)((uint)piVar2 >> 0x18));
}


