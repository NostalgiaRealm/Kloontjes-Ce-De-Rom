
/* ==== FUN_00491cb5 @ 00491cb5 ==== 
 * signature: uint __stdcall FUN_00491cb5(undefined4 * param_1)
 * body: 00491cb5-00491cd6
 */

uint FUN_00491cb5(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = CONCAT22((short)((uint)iVar1 >> 0x10),*(ushort *)(iVar1 + 0xc));
    uVar2 = uVar3 & 0xffffff00;
    if ((*(ushort *)(iVar1 + 0xc) & 0xc) != 0) {
      uVar2 = CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar2;
}


