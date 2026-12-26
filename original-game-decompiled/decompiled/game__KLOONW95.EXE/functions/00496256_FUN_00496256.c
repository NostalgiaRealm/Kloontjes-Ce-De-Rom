
/* ==== FUN_00496256 @ 00496256 ==== 
 * signature: int __stdcall FUN_00496256(uint * param_1)
 * body: 00496256-00496292
 */

int FUN_00496256(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  ushort uVar4;
  undefined4 uVar2;
  int iVar3;
  
  uVar4 = (ushort)((uint)in_EAX >> 0x10);
  if (param_1 == (uint *)0x0) {
    iVar3 = (uint)uVar4 << 0x10;
  }
  else {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 == (undefined4 *)0x0) {
      iVar3 = (uint)uVar4 << 0x10;
    }
    else {
      uVar2 = FUN_004c0913(puVar1 + 2);
      if ((char)uVar2 == '\0') {
        FUN_0045d323((undefined4 *)*puVar1);
      }
      FUN_00503856((uint)puVar1);
      iVar3 = 0;
      *param_1 = 0;
    }
  }
  return iVar3;
}


